#define _XOPEN_SOURCE 700
#include <linux/limits.h>
#include <locale.h>
#include <nchelper.h>
#include <ncurses.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>
#include <dirent.h>
#include <wchar.h>
#define OUTFILE "/tmp/lsc.out"
#define CTRL_U 0x15
#define KEY_DEL 0x7F
#define LOOP UINT32_C(1)
#define DT_DIR		4


int match_selection_to_search(const wchar_t *srch, const selection_wh_data *data);
size_t sum_wcs(const wchar_t *ws, size_t n);
void change_selection(windowhandle *wh, const int index);
void print_total(void *s){
  fwprintf(stderr, L"%ls total: %ld\n", (wchar_t *)s, sum_wcs(s, wcslen((wchar_t *)s)));
}
/* To Do: add more sort methods */
static int alphabetical(const void *a, const void *b);

/*
 *  extra added so I can format it as:
 *  (d)  directory_entry
 *       file
 *       ...
 */
static size_t extra;

int
main(int argc, char **argv){
  int r = EXIT_FAILURE;
  setlocale(LC_ALL, "");
  const char *opts = "l";
  int opt;
  int flags = 0;
  /* Todo: opts */

  while((opt = getopt(argc, argv, opts)) != -1){
    switch(opt){
      case 'l':
        flags |= LOOP;
        break;
      default:
        exit(EXIT_FAILURE);
    }
  }

  //fwprintf(stderr, L"optind %ld argc %ld\n", optind, argc);
  char target[PATH_MAX] = {0};
  if(optind < argc){
    realpath(argv[argc - 1], target);
  }else{
    strcpy(target, getenv("PWD"));
  }
  char *starting_dir = strdup(target);

this_is_the_start:;
  chdir(target);
  DIR *target_d = opendir(target);
  struct dirent *ent;
#define LIST_MAX 512 // psycho is you have more than this many files in a directory
  wchar_t *list[LIST_MAX];
  size_t list_size = 0;
  extra = wcslen(L"(d)  ");

  while((ent = readdir(target_d)) != NULL && list_size < LIST_MAX){
    wchar_t went[NAME_MAX] = {0};
    if(ent->d_type == DT_DIR){
      wcscpy(went, L"(d)  ");
    }else{
      wcscpy(went, L"     ");
    }
    mbstowcs(went + extra, ent->d_name, NAME_MAX - extra);

    list[list_size] = calloc(wcslen(went) + 1, sizeof(wchar_t));
    memcpy(list[list_size], went, (sizeof(wchar_t) * wcslen(went)) + 1);
    list_size++;
  }
  qsort(list, list_size, sizeof(wchar_t *), alphabetical);

  initscr();
  noecho();
  cbreak();
  curs_set(1);
  mousemask(ALL_MOUSE_EVENTS & ~REPORT_MOUSE_POSITION,NULL);
  refresh();


  windowhandle top;
  init_wh(&top, WH_SELECTION);
  top.win = create_window(0,  0, LINES-3, COLS);
  top.flags |=  NCH_SELECTION_WRAP ;
  top.border_type = BORDER_ON;
  top.data.selection.entries = list;
  top.data.selection.entries_count = list_size;
  top.updater(&top);
  top.data.selection.entries = list;


  windowhandle search;
  init_wh(&search, WH_INPUT);
  search.win = create_window(LINES-3,  0, 3, COLS);
  search.border_type = BORDER_ON;
  search.data.input.default_text = "/ or ?";
  search.flags |= NCH_SHOW_CURSOR;


  int choice = -1;
  int force_quit = 0;
  windowhandle *active = &top;


  while(1){
    top.updater(&top);
    search.updater(&search);
    if(active == &search && strlen(search.data.input.input) == 0)
      search.data.input.default_text = "<esc>";
    wh_focus(active);
    doupdate();
    int ch = getch();

    switch(ch){
      case CTRL_C: 
        force_quit = 1;
      case 'q': 
        goto exit_loop;
      case CTRL_D: top.curs.y+=LINES/2; break;
      case CTRL_U: top.curs.y-=LINES/2; break;
      case 'j':
                   if(active == &top) {
                     top.curs.y++;
                     break;
                   }else{
                     goto _write;
                   }
      case 'k': 
                   if(active == &top) {
                     top.curs.y--;
                     break;
                   }else{
                     goto _write;

                   }
      case '?':
      case '/': active = &search; break;
      case KEY_ESCAPE: 
                active = &top;
                while(search.data.input.input[0] != 0){
                  int rc = delete_to_input_wh(&search);
                }
                search.data.input.default_text = "/ or ?";
                search.curs.x = 0;
                break;
      case KEY_DEL:
                {
                int i = delete_to_input_wh(&search);
                search.curs.x -= i;
                wchar_t tmp[PATH_MAX];
                mbstowcs(tmp, search.data.input.input, PATH_MAX);
                i = match_selection_to_search(tmp, &top.data.selection);
                if(i != -1){
                  change_selection(&top, i);
                }
                }
                break;
      case KEY_ENTER:
                choice = top.data.selection.selection;
                goto exit_loop;
                break;
      default:
                {
_write:
                  if(active == &search){
                    int i = write_to_input_wh(&search, ch);
                    search.curs.x += i;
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
exit_loop:
  if(choice != -1){
    r = EXIT_SUCCESS;
    char dir[PATH_MAX];
    wcstombs(dir, (top.data.selection.entries[choice])+extra, PATH_MAX);
    realpath(dir, dir);
    memset(target, 0, sizeof(target));
    strcpy(target, dir);
    if(flags & LOOP)
      goto this_is_the_start;
  }
  endwin();
  for(size_t i = 0; i < list_size; i++)
    free(list[i]);

  FILE * f = fopen(OUTFILE, "w");
  fprintf(f, "%s",target);
  fclose(f);
  delete_wh(&search);
  delete_wh(&top);
  if(!force_quit && strcmp(starting_dir, target) == 0){
    r = EXIT_SUCCESS;
  }
  free(starting_dir);

  return r;
}


/*
 * To Do:
 * pull this into the main nchelper library
 */
void
change_selection(windowhandle *wh, const int index){
  int my, mx;
  get_inside_size(wh, &my, &mx);
  int *rin = &wh->data.selection.rin;
  if(index > *rin + my){
    while(*rin + my < index)
      (*rin)++;
  }else if(index < *rin){
    while(*rin > index)
      (*rin)--;
  }
  wh->curs.y =  index + get_border_offset(wh) - *rin;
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
alphabetical(const void *a, const void *b){
  const wchar_t *wa = *(const wchar_t **)a;
  const wchar_t *wb = *(const wchar_t **)b;

  size_t totala = sum_wcs(wa, wcslen(wa));
  size_t totalb = sum_wcs(wb, wcslen(wb));

  return (totala > totalb) - (totala < totalb);
}
