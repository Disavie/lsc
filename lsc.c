#define _XOPEN_SOURCE 700
//debug saftey, return -1 on all filesystem edit commands
#define __DISABLE_FS_EDIT
#undef __DISABLE_FS_EDIT

#include <time.h>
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
#include <sys/wait.h>
#include <nchelper.h>
#include <mutil.h>
#include "lsc.h"
#define OUTFILE "/tmp/lsc.out"
#define CACHEFILE "/.cache/lsc_startat"
#define KEY_DEL 0x7F
#define NOFOLLOW          UINT32_C(1)
#define REVERSE           UINT32_C(1) << 1 //Nop
#define TOP_CONTAINER_WH 0
#define TOP_WH           1
#define SEARCH_WH        2
#define HEADER_WH        3
#define INFO_WIN_WH      4
//Overwrite ncurses OK
#ifdef OK
#undef OK
#endif

#define RIGHT_PADDED(wstr, width, margin)          \
    (width) - (margin), (width) - (margin), (wstr), \
    (margin), L""
#define LEFT_PADDED(wstr, width) \
  (width),(width), wstr\

#define WPRINT_CENTERED(wstr, width) \
  RIGHT_PADDED(wstr, width, width/2)


typedef struct{
  wchar_t *ws;
  long time;
  wchar_t *wcsmode;
  uint32_t mode;
  long size;
}entry_info_t;

typedef enum{
  NAV,
  SEARCH,
  ACTION,
  MSG,
  ERR_MSG,
}mode_e;

//Quittype
enum{
  NOP = 0,
  QUIT,
  FORCE_QUIT,
};

typedef enum{
  START = -3,
  HOME  = -2,
  NONE  = -1,
  NORMAL=  0,
}choice_types_e;

typedef enum{
  ERROR         = -1,
  OK,
  REFRESH_LIST,
  SORT_LIST,
}retvals;

struct col_widths{
  int name;
  int perms;
  int size;
  int time;
}col_widths;

struct loop_info{
  mode_e mode;
  entry_info_t *info_entries;
  size_t info_entries_n;
  char *target;
  int ch;
  int choice;
  int quit; 
  int (*action)(int , char **); 
  char *action_argv[8]; 
  int action_argc; 
};


int match_selection_to_search(const wchar_t *srch, const selection_wh_data *data);
size_t sum_wcs(const wchar_t *ws, size_t n);
void change_selection(windowhandle *wh, const int index);
/* To Do: add more sort methods */
static int s_alphabetical(const void *a, const void *b);
static int s_type(const void *a, const void *b);
static int s_time(const void *a, const void *b);
static int s_size(const void *a, const void *b);
static void stat_dirent(const struct dirent *restrict d, struct stat *restrict s);
wchar_t ** ei_list_to_wcsl(const entry_info_t * entries, const size_t n);
wchar_t ** ei_list_to_wcslf(const entry_info_t * entries, const size_t n, const struct col_widths widths);
static void bits_to_perms(char *bitstr, size_t n);
static void select_sel(void);  
static int retrieve_last_idx_from_cache(FILE *fd, const char *target);
static int update_cache(const char *target, int idx);
static int _rename(int n, char **argv);
static int _mkdir(int n, char **argv);
static int _create(int n, char **argv);
static int _execvp(char *argv_0 , char **argv);
static int nav_loop(windowhandle **handles, size_t n, struct loop_info *info);
static int search_loop(windowhandle **handles, size_t n, struct loop_info *info);
static int action_loop(windowhandle **handles, size_t n, struct loop_info *info);
static void place_win_inside(windowhandle *win, windowhandle *parent);
static void print_header(wchar_t *str, const struct col_widths widths);
int rank(const void *p);
int s_combined(const void *a, const void *b);


//Pull these into nchelper
void clear_input_wh(windowhandle *wh);
void write_str_to_input_wh(windowhandle *wh, const char *str);


static const char *home;
static char cachefile[PATH_MAX];
static char general_buffer[PATH_MAX];
int (*sortmethod)(const void *, const void *) = s_time;

int
main(int argc, char **argv){
  setlocale(LC_ALL, "");
  home = getenv("HOME");
  snprintf(cachefile, PATH_MAX, "%s" CACHEFILE, home);
  const char *opts = "natrs";
  int opt;
  int flags = 0;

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
      case 's':
        sortmethod = s_size;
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
  size_t directories_count = 0;
  //Used for formatting later

  while((ent = readdir(target_d)) != NULL && list_size < LIST_MAX){
    struct stat s;
    stat_dirent(ent, &s);
    list[list_size].time = s.st_ctim.tv_sec;
    list[list_size].mode = s.st_mode;
    list[list_size].size = s.st_size;
    wchar_t went[NAME_MAX] = {0};
    mbstowcs(went, ent->d_name, NAME_MAX);
    if(S_IFDIR & s.st_mode){
      directories_count++;
      swprintf(went + wcslen(went), NAME_MAX, L"/");
    }
    list[list_size].ws = calloc(wcslen(went) + 1, sizeof(wchar_t));
    swprintf(list[list_size].ws, NAME_MAX, L"%ls", went);
    list_size++;
  }
  qsort(list, list_size, sizeof(*list), s_combined);

  initscr();
  //Just the display of whats in the selection box, this shadows the actual list 'list' 
  closedir(target_d);

  noecho();
  cbreak();
  keypad(stdscr, true);
  curs_set(1);
  mousemask(ALL_MOUSE_EVENTS & ~REPORT_MOUSE_POSITION,NULL);
  refresh();


  //Complete dummy container that is purely being used for borders on the top section lol
  //To do, fix the container updater so its safe with no children
  windowhandle top_container;
  init_wh(&top_container, WH_CONTAINER2);
  top_container.win = create_window(0, 0, LINES-3, COLS);
  wrefresh(top_container.win);

  int topc_maxy, topc_maxx;
  get_inside_size(&top_container, &topc_maxy, &topc_maxx);
  int topc_y, topc_x;
  get_inside_top_left_corner(&top_container, &topc_y, &topc_x);

  int longest = COLS/4;
  
  struct col_widths widths = {
    .name  = topc_maxx/2,
    .perms = 16,
    .size  = 16,
    .time  = topc_maxx - widths.name - widths.perms - widths.size,
  };
  wchar_t **wcslist = ei_list_to_wcslf(list, list_size, widths);



  windowhandle header;
  init_wh(&header, WH_BUFFER);
  header.win = create_window(topc_y, topc_x, 2, topc_maxx);
  wattron(header.win, A_DIM);
  header.border_type = BORDER_OFF;
  header.flags &= ~(NCH_SCROLLABLE | NCH_XSCROLLABLE);
  wchar_t wtarget[PATH_MAX];
  mbstowcs(wtarget, target, PATH_MAX);
#define HEADERSTRLEN 256
  wchar_t headerstr[HEADERSTRLEN];
  print_header(headerstr, widths);
  header.data.buffer.contents = (wchar_t *[]){wtarget, headerstr};
  header.data.buffer.rmax = 2;
  header.updater(&header);

  int header_y, header_x;
  get_bottom_left_corner(&header, &header_y, &header_x);
  windowhandle top;
  init_wh(&top, WH_SELECTION);
  top.win = create_window(header_y, header_x, topc_maxy - 2, topc_maxx);
  top.flags |=  NCH_SELECTION_WRAP;
  top.border_type = BORDER_OFF;
  top.data.selection.entries = wcslist;
  top.data.selection.entries_count = list_size;
  top.title = L"";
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
  search.data.input.default_text = "/ or ?";
  search.flags |= NCH_SHOW_CURSOR;

  windowhandle info_win;
  init_wh(&info_win, WH_BUFFER);
  info_win.flags &= ~(NCH_SCROLLABLE | NCH_XSCROLLABLE | NCH_IS_VISIBLE);
  info_win.win = create_window(0, 0, LINES/3, COLS/4);
  info_win.data.buffer.rmax = 0;


  windowhandle *handles[10];  //Shouldn't need more than 10
  handles[TOP_CONTAINER_WH] = &top_container;
  handles[TOP_WH] = &top;
  handles[SEARCH_WH] = &search;
  handles[HEADER_WH] = &header;
  handles[INFO_WIN_WH] = &info_win;
  size_t handles_len = 10;
  struct loop_info loopinf = {
    .info_entries   = list,
    .info_entries_n = list_size,
    .target         = target,
    .mode           = NAV,
    .quit           = NOP,
    .choice         = NONE,
  };


  int done = 0;
  int rc = 0;
  while(!done){

    for(size_t i = 0; i < handles_len; i++){
      if(handles[i] != NULL){
        handles[i]->updater(handles[i]);
      }
    }
    if(loopinf.mode == SEARCH  && strlen(search.data.input.input) == 0)
      search.data.input.default_text = "<esc>";
    if(loopinf.mode != NAV) wh_focus(&search);
    /*stupid putting this here but idc for now its my program who si gonna
     * stop me?
     */
    mvwchgat(header.win, 1, 0, -1,  A_UNDERLINE |A_BOLD | A_DIM, 0, NULL);
    wnoutrefresh(header.win);
    doupdate();
    int ch = getch();
    if(ch == CTRL_C){
      loopinf.quit = FORCE_QUIT;
      break;
    }
    if(loopinf.mode == ERR_MSG){
      clear_input_wh(&search);
      loopinf.mode = NAV;
    }
    handles[INFO_WIN_WH]->flags &= ~NCH_IS_VISIBLE;

    loopinf.ch = ch;
    switch(loopinf.mode){
      case NAV:
        rc = nav_loop(handles, handles_len, &loopinf);
        break;
      case SEARCH:
        rc = search_loop(handles, handles_len, &loopinf);
        break;
      case ACTION:
        rc = action_loop(handles, handles_len, &loopinf);
        break;
      case MSG:
        break;
      default:
        ;
    }

    switch(rc){
      case ERROR:
        break;
      case REFRESH_LIST:
        done = 1;
        break;
      case SORT_LIST:
        qsort(list, list_size, sizeof(*list), s_combined);
        for(size_t i = 0; i < list_size; i++){
          free(wcslist[i]);
        }
        free(wcslist);
        wcslist = ei_list_to_wcslf(list, list_size, widths);
        handles[TOP_WH]->data.selection.entries = wcslist;
        print_header(handles[HEADER_WH]->data.buffer.contents[1], widths);
        break;
      case OK:
      default: ;
    }
    if(loopinf.quit)
      done = 1;
  }

  if(loopinf.choice != NONE){

    update_cache(loopinf.target, loopinf.choice);
    char dir[PATH_MAX] = {0};
    memset(loopinf.target, 0, sizeof(target)); //ehh... this looks weird because im resetting loopinf target but the original target knows the size
    if(loopinf.choice == HOME){ //Special case to go to home;
      strcpy(loopinf.target, getenv("HOME"));
    }else if(loopinf.choice == START){ //Special case to go to original dir;
      strcpy(loopinf.target, starting_dir);
    }else{
      wcstombs(dir, list[loopinf.choice].ws, PATH_MAX);
      realpath(dir, dir);
      strcpy(loopinf.target, dir);
    }
  }

  for(size_t i = 0; i < list_size; i++){
    free(wcslist[i]);
    free(list[i].ws);
  }
  free(wcslist);

  delete_wh(&search);
  delete_wh(&top_container); //Should 
  delete_wh(&top);
  delete_wh(&header);
  if(!loopinf.quit)
    goto this_is_the_start;

  FILE * f = fopen(OUTFILE, "w");
  if((flags & NOFOLLOW) != 0){
    fprintf(f, "%s",starting_dir);
  }else{
    fprintf(f, "%s",loopinf.target);
  }
  free(starting_dir);
  fclose(f);
  endwin();
  /*
   * Returning a 1 or 0 controls whether or not lsc.sh will change directory
   */
  if(loopinf.quit == FORCE_QUIT){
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
  return wcscmp(wa, wb);
}
int
s_size(const void *a, const void *b){
  const uint32_t wa = ((const entry_info_t *)a)->size;
  const uint32_t wb = ((const entry_info_t *)b)->size;

  return (wa < wb) - (wa > wb);
}
int
s_type(const void *a, const void *b){
  const entry_info_t *ea = a, *eb = b;
  return !!S_ISDIR(eb->mode) - !!S_ISDIR(ea->mode);
}
void
stat_dirent(const struct dirent *restrict d, struct stat *restrict s){
  if(stat(d->d_name, s) == -1){
    perror("stat:");
    fprintf(stderr, "%s\n", d->d_name);
  }
}
/* old */
/*
 * !!! returned list shadows the original list pointers
 */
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
update_cache(const char *target, int idx){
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

#ifdef __DISABLE_FS_EDIT
int _rename(int argc, char **argv)      { return -1; }
int _mkdir(int n, char **argv)          { return -1; }
int _create(int n, char **argv)         { return -1; }
int _remove(int argc, char **argv)      { return -1; }
int _execvp(char * argv_0, char **argv) { return -1; }
#else
int
_execvp(char * argv_0, char **argv) {
  return execvp(argv_0, argv);
}
int
_remove(int argc, char **argv){
  assert(argc == 1);
  char *path = argv[0];
  return remove(path);
  //return 0;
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
#endif
//These can be done better with a memset, also should move them to nchelper library
void
clear_input_wh(windowhandle *wh){

  while(wh->data.input.input[0] != 0){
    int rc = delete_to_input_wh(wh);
  }
  wh->curs.x = get_border_offset(wh);
  wh->data.input.cin = 0;
}
void
write_str_to_input_wh(windowhandle *wh, const char *str){
  size_t len = strlen(str);
  size_t i = 0;
  while(i < len){
    int rc = write_to_input_wh(wh, str[i]);
    wh->curs.x += rc;
    i++;
  }

}
int
nav_loop(windowhandle **handles, size_t n, struct loop_info *info){
  char sels[PATH_MAX];
  windowhandle *top      = handles[TOP_WH];
  windowhandle *search   = handles[SEARCH_WH];
  windowhandle *info_win = handles[INFO_WIN_WH];
  windowhandle *header   = handles[HEADER_WH];
  int top_maxx, top_maxy;
  get_inside_size(top, &top_maxy, &top_maxx);

  int ret = OK;
    switch(info->ch){
      case action_quit: 
        info->quit = QUIT;
        break;
        //Not perfect but thats due to how I implemented scrolling, its okay for now, fixing would mean messing with rin 
      case CTRL_D:
        top->curs.y = MIN(top->curs.y + top_maxy/2,
            (int)top->data.selection.entries_count + get_border_offset(top) - 1);
        break;
      case CTRL_U:
        top->curs.y = MAX(top->curs.y - top_maxy/2, get_border_offset(top));
        break;      case 'j': top->curs.y++; break;
      case 'k': top->curs.y--; break;
      case '?':
      case '/': info->mode = SEARCH; break;
      case action_home:  info->choice = HOME;  ret = REFRESH_LIST; break;
      case action_start: info->choice = START; ret = REFRESH_LIST; break; 
      case KEY_ENTER:
                    info->choice = top->data.selection.selection;
                    if(S_IFDIR & info->info_entries[top->data.selection.selection].mode){
                      ret = REFRESH_LIST;
                    }
                    break;
      case action_delete:
                    {
                      wcstombs(sels, info->info_entries[top->data.selection.selection].ws, PATH_MAX);
                      char *sels_rp = realpath(sels, NULL);
                      int rc = _remove(1, &sels_rp); 
                      if(rc == -1){
                        info->mode = ERR_MSG;
                        clear_input_wh(search);
                        char *e = strerror(errno);
                        memset(general_buffer, 0, sizeof(general_buffer));
                        snprintf(general_buffer, PATH_MAX, "failed to complete action: %s", e);
                        write_str_to_input_wh(search, general_buffer);
                      }
                      free(sels_rp);
                      ret = rc == -1 ? ERROR : REFRESH_LIST;
                      break;
                    }
      case action_create:
                info->mode = ACTION;
                info->action = _create;
                memset(general_buffer, 0, sizeof(general_buffer));
                snprintf(general_buffer, PATH_MAX, "%s/", info->target);
                write_str_to_input_wh(search, general_buffer);
                info->action_argc = 1;
                break;
      case action_mkdir:
                info->mode = ACTION;
                info->action = _mkdir;
                memset(general_buffer, 0, sizeof(general_buffer));
                snprintf(general_buffer, PATH_MAX, "%s/", info->target);
                write_str_to_input_wh(search, general_buffer);
                info->action_argc = 1;
                break;
      case action_rename:
                info->mode = ACTION;
                info->action = _rename;
                wcstombs(sels, top->data.selection.entries[top->data.selection.selection], PATH_MAX);
                memset(general_buffer, 0, sizeof(general_buffer));
                realpath(sels, general_buffer);
                write_str_to_input_wh(search, general_buffer);
                info->action_argv[0] =  general_buffer;
                //Set action_argv[1] to input later, causing may make the pointer change
                info->action_argc = 2;
                break;
      case action_nav_back:
                {
                  int rc = selction_wh_lazy_find_entry(top, L"..");
                  if(rc != -1 && S_IFDIR & info->info_entries[rc].mode){
                    info->choice = rc;
                    ret = REFRESH_LIST;
                  }
                  break;
                }
      case action_nav_forw:
                  if(info->info_entries[top->data.selection.selection].mode & S_IFDIR){
                    info->choice = top->data.selection.selection;
                    ret = REFRESH_LIST;
                  }
                  break;
      case action_show_info:
                  info_win->flags |= NCH_IS_VISIBLE;
                  place_win_inside(info_win, top);
                  ret = OK;
                  break;
      case action_open_editor:
                  {
                  char *ed = getenv("EDITOR");
                  if(ed == NULL){
                    ret = ERROR;
                  }else{
                    memset(general_buffer, 0, sizeof(general_buffer));
                    wcstombs(general_buffer, info->info_entries[top->data.selection.selection].ws, PATH_MAX);
                    def_prog_mode();
                    endwin();
                    pid_t pid = fork();
                    if(pid == 0){ //child
                      char *argv[] = {
                        ed,
                        general_buffer,
                        NULL,
                      };
                      int rc = _execvp(argv[0], argv);
                      if(rc == -1){
                        perror("execvp");
                        exit(0);
                      }
                    }
                    int st;
                    wait(&st);
                    if(!WIFEXITED(st) || WEXITSTATUS(st)){
                      fprintf(stderr, "editor failed, status 0x%x\n", st);
                      exit(1);
                    }
                    reset_prog_mode();
                    refresh();
                    ret = REFRESH_LIST;
                  }
                  break;
                  }
      case KEY_F(1):
                  sortmethod = s_alphabetical;
                  ret = SORT_LIST;
                  break;
      case KEY_F(2):
                  sortmethod = s_size;
                  ret = SORT_LIST;
                  break;
      case KEY_F(3):
                  sortmethod = s_time;
                  ret = SORT_LIST;
                  break;
      default:
                  ;
    }
  return ret;
}
int
search_loop(windowhandle **handles, size_t n, struct loop_info *info){
  char sels[PATH_MAX];
  windowhandle *top    = handles[TOP_WH];
  windowhandle *search = handles[SEARCH_WH];
  int ret = 0;
  switch(info->ch){
    case KEY_ESCAPE: 
      info->mode = NAV;
      clear_input_wh(search);
      search->data.input.default_text = "/ or ?";
      break;
    case KEY_BACKSPACE:
    case KEY_DEL:
      {
        int i = delete_to_input_wh(search);
        search->curs.x -= i;
        wchar_t tmp[PATH_MAX];
        mbstowcs(tmp, search->data.input.input, PATH_MAX);
        i = match_selection_to_search(tmp, &top->data.selection);
        if(i != -1)
          change_selection(top, i);
      }
      break;
    case KEY_ENTER:
      info->mode = NAV;
      break;
    default:
      {
          int i = write_to_input_wh(search, info->ch);
          search->curs.x += i;
          wchar_t tmp[PATH_MAX];
          mbstowcs(tmp, search->data.input.input, PATH_MAX);
          i = match_selection_to_search(tmp, &top->data.selection);
          if(i != -1)
            change_selection(top, i);
      }
  }
  return ret;
}

int
action_loop(windowhandle **handles, size_t n, struct loop_info *info){
  char sels[PATH_MAX];
  windowhandle *top    = handles[TOP_WH];
  windowhandle *search = handles[SEARCH_WH];
  int ret = 0;

  switch(info->ch){
    case KEY_ESCAPE: 
      info->mode = NAV;
      clear_input_wh(search);
      search->data.input.default_text = "/ or ?";
      break;
    case KEY_DEL:
      {
        int i = delete_to_input_wh(search);
        search->curs.x -= i;
        wchar_t tmp[PATH_MAX];
        mbstowcs(tmp, search->data.input.input, PATH_MAX);
        i = match_selection_to_search(tmp, &top->data.selection);
        if(i != -1)
          change_selection(top, i);
      }
      break;
    case KEY_ENTER:
      if(info->action == _rename)
        info->action_argv[1] = search->data.input.input;
      if(info->action == _mkdir | info->action == _create)
        info->action_argv[0] = search->data.input.input;
      int rc = info->action(info->action_argc, info->action_argv);
      if(rc == -1){
        info->mode = ERR_MSG;
        clear_input_wh(search);
        char *e = strerror(errno);
        memset(general_buffer, 0, sizeof(general_buffer));
        snprintf(general_buffer, PATH_MAX, "failed to complete action: %s", e);
        write_str_to_input_wh(search, general_buffer);
      }
      ret = rc == -1 ? ERROR : REFRESH_LIST;
      info->choice = NONE;
      break;
    default:
      {
      int i = write_to_input_wh(search, info->ch);
      search->curs.x += i;
      }
  }
  return ret;
}


/*
 * @win    windowhandle being placed
 * @parent win gets placed inside me
 *
 * Will attempt to place this (x-locked for now) inside parent at the current
 * parent curs.y value. If this is too 
 *
 *
 */
void
place_win_inside(windowhandle *restrict win, windowhandle * restrict parent){
  int piy, pix;
  int pby, pbx;
  int moy, mox;
  getmaxyx(win->win, moy, mox);
  getbegyx(parent->win, pby, pbx);
  get_inside_size(parent, &piy, &pix);
  //Try to place beneath current line
  int placed_y = parent->curs.y + pby + 1;
  if(placed_y + moy > pby + piy)
    placed_y = pby + parent->curs.y - moy;

  mvwin(win->win, placed_y, 1);
}

void
print_header(wchar_t *header, const struct col_widths widths){
  const wchar_t *name  = sortmethod == s_alphabetical ? L"*name"  :L"name";
  const wchar_t *perms = L"permissions";                                 
  const wchar_t *size  = sortmethod == s_size ?         L"*size" : L"size";
  const wchar_t *date  = sortmethod == s_time ?         L"*date" : L"date";


  swprintf(header, HEADERSTRLEN,
        L"%-*.*ls"
        L"%*.*ls"
        L"%*.*ls"
        L"%*.*ls"
        , 
        LEFT_PADDED(name,  widths.name),
        LEFT_PADDED(perms, widths.perms),
        LEFT_PADDED(size,  widths.size),
        LEFT_PADDED(date,  widths.time) 
      );

}
/*
 * THIS DOES NOT SHADOW THE ORIGINAL LIST, NOW BOTH LISTS MUST BE FREED!
 * the order of the returned list WILL be the same as entries, so it should*
 * be safe to use wh.data.selection.selection to grab corresponding original
 * entry
 *
 * *i hope
 *
 * will print entries[i].ws then [fmt ...
 *
 */
wchar_t **
ei_list_to_wcslf(const entry_info_t * entries, const size_t n, const struct col_widths widths){
  wchar_t **list = calloc(n, sizeof(wchar_t *));
  for(size_t i = 0; i < n; i++){
    wchar_t buf[NAME_MAX] = {0};
    wchar_t size_wstr[8];
    char permmstr[9];
    m_wto_human_readable(entries[i].size, size_wstr, 8);
    m_bits2(entries[i].mode, permmstr, 9);
    bits_to_perms(permmstr, 9);
    wchar_t wperms[100];
    mbtowc(wperms, permmstr,9);
    
#define TIMESTR_LEN 64
    wchar_t timestr[TIMESTR_LEN];
    struct tm tm;
    localtime_r(&entries[i].time, &tm);
    wcsftime(timestr, TIMESTR_LEN, L"%c", &tm);
    swprintf(buf, NAME_MAX,
        L"%-*.*ls"
        L"%*.*s"
        L"%*.*ls"
        L"%*.*ls"
        , 
        LEFT_PADDED(entries[i].ws, widths.name),
        LEFT_PADDED(permmstr,      widths.perms),
        LEFT_PADDED(size_wstr,     widths.size),
        LEFT_PADDED(timestr,       widths.time)
        );
    list[i] = wcsdup(buf);
  }

  return list;
}
int
rank(const void *p) {
    const entry_info_t *e = p;
    if (wcscmp(e->ws, L"./") == 0)  return 0;
    if (wcscmp(e->ws, L"../") == 0) return 1;
    return 2;
}
int
s_combined(const void *a, const void *b){
  int r = rank(a) - rank(b);
  if (r) return r;
  r = s_type(a, b);
  if (r) return r;
  r = sortmethod(a, b);
  return r ? r : s_alphabetical(a, b);   // tie-break by name
}
