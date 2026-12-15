#define _XOPEN_SOURCE 700
#include <stdint.h>
#include <linux/limits.h>
#include <locale.h>
#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <dirent.h>
#include <wchar.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <sys/param.h>
#include <errno.h>

#include <nchelper.h>
#include <mutil.h>
#include "lsc.h"
#define OUTFILE "/tmp/lsc.out"
#define CACHEFILE "/.cache/lsc_startat"
#define KEY_DEL 0x7F
#define NOFOLLOW          UINT32_C(1)
#define REVERSE           UINT32_C(1) << 1 //Nop
#define DT_DIR		4

typedef struct{
  wchar_t *ws;
  long time;
  uint32_t mode;
  uint32_t type;
}entry_info_t;


typedef enum{
  NAV,
  SEARCH,
  ACTION,
  MSG,
  ERR_MSG,
}mode_e;

enum{
  NOP = 0,
  QUIT,
  FORCE_QUIT,
};


int match_selection_to_search(const wchar_t *srch, const selection_wh_data *data);
size_t sum_wcs(const wchar_t *ws, size_t n);
void change_selection(windowhandle *wh, const int index);
void print_total(void *s){
  fwprintf(stderr, L"%ls total: %ld\n", (wchar_t *)s, sum_wcs(s, wcslen((wchar_t *)s)));
}
/* To Do: add more sort methods */
static int s_alphabetical(const void *a, const void *b);
static int s_type(const void *a, const void *b);
static int s_time(const void *a, const void *b);
static void stat_dirent(const struct dirent *restrict d, struct stat *restrict s);
wchar_t ** ei_list_to_wcsl(const entry_info_t * entries, const size_t n);
static void bits_to_perms(char *bitstr, size_t n);
static void select_sel(void);  
static int retrieve_last_idx_from_cache(FILE *fd, const char *target);
int update_cache(const char *cachefile, const char *target, int idx);
static int _rename(int n, char **argv);
static int _mkdir(int n, char **argv);
static int _create(int n, char **argv);

//Pull these into nchelper
void clear_input_wh(windowhandle *wh);
void write_str_to_input_wh(windowhandle *wh);


/*
 *  extra added so I can format it as:
 *  (d)  directory_entry
 *       file
 *       ...
 */
static size_t extra;
static const char *home;
static char cachefile[PATH_MAX];
static char general_buffer[PATH_MAX];

int
main(int argc, char **argv){
  setlocale(LC_ALL, "");
  home = getenv("HOME");
  snprintf(cachefile, PATH_MAX, "%s" CACHEFILE, home);
  const char *opts = "natr";
  int opt;
  int flags = 0;
  int (*sortmethod)(const void *, const void *) = s_time;
  /* Todo: opts */

  while((opt = getopt(argc, argv, opts)) != -1){
    switch(opt){
      case 'n':
        flags |= NOFOLLOW;
        break;
      case 'r':
        flags |= REVERSE;
        break;
      case 'a':
        sortmethod = s_alphabetical;
        break;
      case 't':
        sortmethod = s_time;
        break;
      default:
        exit(EXIT_FAILURE);
    }
  }

  char target[PATH_MAX] = {0};
  if(optind < argc){
    realpath(argv[optind], target);
  }else{
    strcpy(target, getenv("PWD"));
  }
  char *starting_dir = strdup(target);

this_is_the_start:;
  chdir(target);
  DIR *target_d = opendir(target);
  struct dirent *ent;
#define LIST_MAX 512 // psycho is you have more than this many files in a directory
  
  
  entry_info_t list[LIST_MAX];
  size_t list_size = 0;
  extra = wcslen(L"(d) rwxrwxrwx\t");
  size_t directories_count = 0;

  while((ent = readdir(target_d)) != NULL && list_size < LIST_MAX){
    wchar_t went[NAME_MAX] = {0};
    if(ent->d_type == DT_DIR){
      directories_count++;
    }

    struct stat s;
    stat_dirent(ent, &s);
      char bitstr[32] = {0};
      int written = m_bits2(s.st_mode, bitstr, 9);
      bits_to_perms(bitstr, 9);
      swprintf(went, NAME_MAX, L"%s %s\t",
          ent->d_type == DT_DIR ? "(d)" : "   ",
          bitstr
          );
    mbstowcs(went + extra, ent->d_name, NAME_MAX - extra);
    list[list_size].ws = calloc(wcslen(went) + 1, sizeof(wchar_t));
    memcpy(list[list_size].ws, went, (sizeof(wchar_t) * wcslen(went)) + 1);
    list[list_size].time = s.st_atim.tv_sec;
    list[list_size].mode = s.st_mode;
    list[list_size].type = ent->d_type;
    list_size++;
  }
  //Bring . and .. to the top
  qsort(list, list_size, sizeof(*list), s_alphabetical);
  //Bring directories to the top
  qsort(list, list_size, sizeof(*list), s_type);
  //Sort dirs by sortmethod, excluding . and ..
  qsort(list + 2, directories_count - 2, sizeof(*list), sortmethod);
  //Sort rest by sortmethod
  qsort(list + directories_count, list_size - directories_count, sizeof(*list), sortmethod);

  wchar_t **wcslist = ei_list_to_wcsl(list, list_size);
  closedir(target_d);

  initscr();
  noecho();
  cbreak();
  curs_set(1);
  mousemask(ALL_MOUSE_EVENTS & ~REPORT_MOUSE_POSITION,NULL);
  refresh();


  windowhandle top;
  init_wh(&top, WH_SELECTION);
  top.win = create_window(0,  0, LINES-3, COLS);
  top.flags |=  NCH_SELECTION_WRAP | NCH_SHOW_TITLE;
  top.border_type = BORDER_ON;
  top.data.selection.entries = wcslist;
  top.data.selection.entries_count = list_size;
  top.title = L"";
  wchar_t wtarget[PATH_MAX]; 
  mbstowcs(wtarget, target, PATH_MAX);
  top.title = wtarget;
  FILE *fd = fopen(cachefile, "a+");
  if(fd == NULL){
    perror("fopen");
    exit(1);
  }
  int idx = retrieve_last_idx_from_cache(fd,target);
  fclose(fd);
  if(idx >= 0)
    change_selection(&top, idx);
  top.updater(&top);


  windowhandle search;
  init_wh(&search, WH_INPUT);
  search.win = create_window(LINES-3,  0, 3, COLS);
  search.border_type = BORDER_ON;
  search.data.input.default_text = "/ or ?";
  search.flags |= NCH_SHOW_CURSOR;


  int choice = -1;
  int quit = NOP;
  mode_e mode = NAV;
  int (*action)(int , char **) = NULL;
  char *action_argv[8] = {0};
  int action_argc = 0;



  while(1){
    top.updater(&top);
    search.updater(&search);
    if(mode == SEARCH  && strlen(search.data.input.input) == 0)
      search.data.input.default_text = "<esc>";
    if(mode != NAV) wh_focus(&search);
    doupdate();
    int ch = getch();
    if(mode == ERR_MSG){
      clear_input_wh(&search);
      mode = NAV;
    }

    switch(ch){
      case CTRL_C: 
        quit = FORCE_QUIT; goto exit_loop;
      case action_quit: 
        if(mode == NAV){ quit = QUIT; goto exit_loop;
        } else goto _write;
        break;
      case CTRL_D: top.curs.y+=LINES/2; break;
      case CTRL_U: top.curs.y-=LINES/2; break;
      case 'j':
                   if(mode == NAV) { top.curs.y++; break;
                   }else goto _write;
      case 'k': 
                   if(mode == NAV) { top.curs.y--; break;
                   }else goto _write;
      case '?':
      case '/': 
                   if(mode == NAV){
                     mode = SEARCH;
                     break;
                   } else{
                     goto _write;
                   }

      case KEY_ESCAPE: 
                mode = NAV;
                clear_input_wh(&search);
                search.data.input.default_text = "/ or ?";
                break;
      case KEY_DEL:
                {
                int i = delete_to_input_wh(&search);
                search.curs.x -= i;
                wchar_t tmp[PATH_MAX];
                mbstowcs(tmp, search.data.input.input, PATH_MAX);
                i = match_selection_to_search(tmp, &top.data.selection);
                if(i != -1)
                  change_selection(&top, i);
                }
                break;
      case '~':
                if(mode == NAV){
                  choice = -2;
                  goto exit_loop;
                }else{
                  goto _write;
                }
                break;
      case '-':
                if(mode == NAV){
                  choice = -3;
                  goto exit_loop;
                }else{
                  goto _write;
                }
                break;
      case KEY_ENTER:
                switch(mode){
                  case NAV:
                    choice = top.data.selection.selection;
                    if(list[top.data.selection.selection].type == DT_DIR){
                      goto exit_loop;
                    }
                    break;
                  case ACTION:
                    {
                    if(action == _rename)
                      action_argv[1] = search.data.input.input;
                    if(action == _mkdir | action == _create)
                      action_argv[0] = search.data.input.input;
                    int rc = action(action_argc, action_argv);
                    if(rc == -1){
                      mode = ERR_MSG;
                      clear_input_wh(&search);
                      char *e = strerror(errno);
                      memset(general_buffer, 0, sizeof(general_buffer));
                      snprintf(general_buffer, PATH_MAX, "failed to complete action: %s", e);
                      size_t len = strlen(general_buffer);
                      size_t i = 0;
                      while(i < len){
                        int rc = write_to_input_wh(&search, general_buffer[i]);
                        search.curs.x += rc;
                        i++;
                      }
                      continue;
                    }
                    choice = -1;
                    goto exit_loop;
                    }
                  case SEARCH:
                    mode = NAV;
                  default:;
                }
                break;
      case action_delete:
                if(mode == NAV){
                  char sels[PATH_MAX];
                  wcstombs(sels, top.data.selection.entries[top.data.selection.selection] + extra, PATH_MAX);
                  char *sels_rp = realpath(sels, NULL);
                  int rc = remove(sels_rp); 
                  if(rc == -1){
                    mode = ERR_MSG;
                    clear_input_wh(&search);
                    char *e = strerror(errno);
                    memset(general_buffer, 0, sizeof(general_buffer));
                    snprintf(general_buffer, PATH_MAX, "failed to complete action: %s", e);
                    size_t len = strlen(general_buffer);
                    size_t i = 0;
                    while(i < len){
                      int rc = write_to_input_wh(&search, general_buffer[i]);
                      search.curs.x += rc;
                      i++;
                    }
                  }
                  free(sels_rp);
                  if(rc != -1) goto exit_loop; else continue;
                }else{
                  goto _write;
                }
                break;
      case action_create:
                if(mode == NAV){
                  mode = ACTION;
                  action = _create;
                  char sels[PATH_MAX];
                  wcstombs(sels, top.data.selection.entries[top.data.selection.selection] + extra, PATH_MAX);
                  memset(general_buffer, 0, sizeof(general_buffer));
                  snprintf(general_buffer, PATH_MAX, "%s/", target);
                  size_t len = strlen(general_buffer);
                  size_t i = 0;
                  while(i < len){
                    int rc = write_to_input_wh(&search, general_buffer[i]);
                    search.curs.x += rc;
                    i++;
                  }
                  action_argc = 1;
                }else{
                  goto _write;
                }
                break;
      case action_mkdir:
                if(mode == NAV){
                  mode = ACTION;
                  action = _mkdir;
                  char sels[PATH_MAX];
                  wcstombs(sels, top.data.selection.entries[top.data.selection.selection] + extra, PATH_MAX);
                  memset(general_buffer, 0, sizeof(general_buffer));
                  snprintf(general_buffer, PATH_MAX, "%s/", target);
                  size_t len = strlen(general_buffer);
                  size_t i = 0;
                  while(i < len){
                    int rc = write_to_input_wh(&search, general_buffer[i]);
                    search.curs.x += rc;
                    i++;
                  }
                  action_argc = 1;
                }else{
                  goto _write;
                }
                break;
      case action_rename:
                if(mode == NAV){
                  mode = ACTION;
                  action = _rename;
                  char sels[PATH_MAX];
                  wcstombs(sels, top.data.selection.entries[top.data.selection.selection] + extra, PATH_MAX);
                  memset(general_buffer, 0, sizeof(general_buffer));
                  realpath(sels, general_buffer);
                  size_t len = strlen(general_buffer);
                  size_t i = 0;
                  while(i < len){
                    int rc = write_to_input_wh(&search, general_buffer[i]);
                    search.curs.x += rc;
                    i++;
                  }
                  action_argv[0] =  general_buffer;
                  //Set action_argv[1] to input later, causing may make the pointer change
                  action_argc = 2;
                }else{
                  goto _write;
                }
                break;
      case action_nav_back:
                if(mode == NAV){
                  int rc = selction_wh_lazy_find_entry(&top, L"..");
                  if(rc != -1 && list[rc].type == DT_DIR){
                    choice = rc;
                    goto exit_loop;
                  }
                }else{
                  goto _write;
                }
                break;
      case action_nav_forw:
                if(mode == NAV){
                  if(list[top.data.selection.selection].type == DT_DIR){
                    choice = top.data.selection.selection;
                    goto exit_loop;
                  }
                }else{
                  goto _write;
                }
                break;
      default:
_write:
                {
                  if(mode != NAV){
                    int i = write_to_input_wh(&search, ch);
                    search.curs.x += i;
                    if(mode == SEARCH){
                      wchar_t tmp[PATH_MAX];
                      mbstowcs(tmp, search.data.input.input, PATH_MAX);
                      i = match_selection_to_search(tmp, &top.data.selection);
                      if(i != -1){
                        change_selection(&top, i);
                      }
                    }
                  }
                }
    }

  }
exit_loop:
  if(choice != -1){

    update_cache(cachefile, target, choice);
    char dir[PATH_MAX] = {0};
    memset(target, 0, sizeof(target));
    if(choice == -2){ //Special case to go to home;
      strcpy(target, getenv("HOME"));
    }else if(choice == -3){ //Special case to go to original dir;
      strcpy(target, starting_dir);
    }else{
      wcstombs(dir, (top.data.selection.entries[choice])+extra, PATH_MAX);
      realpath(dir, dir);
      strcpy(target, dir);
    }


  }

  for(size_t i = 0; i < list_size; i++)
    free(wcslist[i]);
  free(wcslist);
  delete_wh(&search);
  delete_wh(&top);
  if(!quit)
    goto this_is_the_start;

  FILE * f = fopen(OUTFILE, "w");
  if((flags & NOFOLLOW) != 0){
    fprintf(f, "%s",starting_dir);
  }else{
    fprintf(f, "%s",target);
  }
  free(starting_dir);
  fclose(f);
  endwin();
  /*
   * Returning a 1 or 0 controls whether or not lsc.sh will change directory
   */
  if(quit == FORCE_QUIT){
    return EXIT_FAILURE;
  }
  return EXIT_SUCCESS;
}


/* Will make this better later im too lazy right now*/
int
match_selection_to_search(const wchar_t *srch, const selection_wh_data *data){
  size_t best_match_idx = 0;
  size_t best_match_len = 0;
  size_t i = 0;
  while(i < data->entries_count){
    char s[PATH_MAX];
    if(wcsstr(data->entries[i], srch) != NULL){
      return i;
    }
    i++;
  }
  return -1;
}

size_t 
sum_wcs(const wchar_t *ws, size_t n){
  size_t sum = 0;
  for(size_t i = 0; i < n; i++)
    sum+=ws[i];
  return sum;
}
int
s_time(const void *a, const void *b){
  long ta = ((const entry_info_t *)a)->time;
  long tb = ((const entry_info_t *)b)->time;

  return (ta < tb) - (ta > tb);
}

int
s_alphabetical(const void *a, const void *b){
  const wchar_t *wa = ((const entry_info_t *)a)->ws;
  const wchar_t *wb = ((const entry_info_t *)b)->ws;

  //Dont include info bits in the total
  size_t totala = sum_wcs(wa + extra, wcslen(wa) - extra);
  size_t totalb = sum_wcs(wb + extra, wcslen(wb) - extra);

  return (totala > totalb) - (totala < totalb);
}
int
s_type(const void *a, const void *b){
  const uint32_t wa = ((const entry_info_t *)a)->type;
  const uint32_t wb = ((const entry_info_t *)b)->type;

  return (wa > wb) - (wa < wb);

}
void
stat_dirent(const struct dirent *restrict d, struct stat *restrict s){
  if(stat(d->d_name, s) == -1){
    perror("stat:");
  }
}
wchar_t **
ei_list_to_wcsl(const entry_info_t * entries, const size_t n){
  wchar_t **list = calloc(n, sizeof(wchar_t *));
  for(size_t i = 0; i < n; i++)
    list[i] = entries[i].ws;

  return list;
}
void
bits_to_perms(char *bitstr, size_t n){
  char replace = '-';
  char unset   = '-';
  for(size_t i = 0; i < n; i++){
    switch(i%3){
      case 0: replace = 'r'; break;
      case 1: replace = 'w'; break;
      case 2: replace = 'x'; break;
    }
    bitstr[i] = bitstr[i] == '1' ? replace : unset;
  }
}
static void select_sel(void){}  
int
retrieve_last_idx_from_cache(FILE *fd, const char *target){
  char line[PATH_MAX] = {0};
  while(fgets(line, sizeof(line), fd) != NULL){
    //Dont include trailing /
    char *end = strrchr(line, '/');
    size_t maxlen = MAX((end - line), strlen(target));
    if(strncmp(line, target, maxlen) == 0){
        return atoi(strrchr(line, '/') + 1);;
    }
  }
  return -1;
} 
int
update_cache(const char *cachefile, const char *target, int idx){
  char tmpfile[PATH_MAX];
  if(snprintf(tmpfile, sizeof tmpfile, "%s.tmp", cachefile) >= (int)sizeof tmpfile)
    return -1;

  FILE *in  = fopen(cachefile, "r");
  FILE *out = fopen(tmpfile, "w");
  if(out == NULL){
    if(in) fclose(in);
    return -1;
  }

  size_t tlen = strlen(target);
  char *line = NULL;
  size_t cap = 0;
  ssize_t len;
  int written = 0;

  if(in){
    while((len = getline(&line, &cap, in)) != -1){
      char *slash = strrchr(line, '/');
      int match = slash != NULL
               && (size_t)(slash - line) == tlen
               && strncmp(line, target, tlen) == 0;

      if(!match){
        fputs(line, out);
        if(len > 0 && line[len - 1] != '\n')
          fputc('\n', out);
      }else if(!written){
        fprintf(out, "%s/%d\n", target, idx);
        written = 1;
      }
    }
    free(line);
    fclose(in);
  }

  if(!written)
    fprintf(out, "%s/%d\n", target, idx);

  if(fclose(out) != 0){
    remove(tmpfile);
    return -1;
  }
  return rename(tmpfile, cachefile);
}
//Don't need this tbh
int
_remove(int argc, char **argv){
  assert(argc == 1);
  char *path = argv[1];
  remove(path);
  return 0;
}

int
_rename(int argc, char **argv){
  assert(argc == 2);
  char *old = argv[0];
  char *new = argv[1];
  return rename(old,new);
}
int
_mkdir(int n, char **argv){
  assert(n == 1);
  return mkdir(argv[0], 0755);
}
int
_create(int n, char **argv){
  assert(n == 1);
  FILE *fd = fopen(argv[0], "w");
  if(fd == NULL){
    return -1;
  }
  return fclose(fd);
}
void
clear_input_wh(windowhandle *wh){

  while(wh->data.input.input[0] != 0){
    int rc = delete_to_input_wh(wh);
  }
  wh->curs.x = get_border_offset(wh);
  wh->data.input.cin = 0;
}
void
write_str_to_input_wh(windowhandle *wh){

}
