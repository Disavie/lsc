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



int
main(int argc, char **argv){
  setlocale(LC_ALL, "");

  const char *opts = "";
  int opt;
  /* Todo: opts */

  char target[PATH_MAX] = {0};
  if(argc > 1){
    realpath(argv[1], target);
  }else{
    strcpy(target, getenv("PWD"));
  }
  DIR *target_d = opendir(target);
  struct dirent *ent;
#define LIST_MAX 512 // psycho is you have more than this many files in a directory
  wchar_t *list[LIST_MAX];
  size_t list_size = 0;

  /*
   *  extra added so I can format it as:
   *  (d)  directory_entry
   *       file
   *       ...
   */
  size_t extra = wcslen(L"(d)  ");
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
  initscr();
  noecho();
  cbreak();
  mousemask(ALL_MOUSE_EVENTS & ~REPORT_MOUSE_POSITION,NULL);
  refresh();


  windowhandle top;
  init_wh(&top, WH_SELECTION);
  top.win = create_window(0,  0, LINES, COLS);
  top.flags |=  NCH_SELECTION_WRAP ;
  top.border_type = BORDER_ON;
  top.data.selection.entries = list;
  top.data.selection.entries_count = list_size;
  top.updater(&top);
  int choice = -1;

  char filter_buf[PATH_MAX];
  size_t filter_buf_idx = 0;

  while(1){
    top.updater(&top);
    doupdate();
    int ch = getch();

    switch(ch){
      case 'q': 
      case CTRL_C: goto exit_loop;
      case CTRL_D: top.curs.y-=LINES/2; break;
      case CTRL_U: top.curs.y+=LINES/2; break;
      case 'h': top.curs.x--; break;
      case 'l': top.curs.x++; break;
      case 'j': top.curs.y++; break;
      case 'k': top.curs.y--; break;
      case KEY_ENTER:
                choice = top.data.selection.selection;
                goto exit_loop;
                break;
    }

  }
exit_loop:
  endwin();
  if(choice != -1){
    char dir[PATH_MAX];
    wcstombs(dir, (top.data.selection.entries[choice])+extra, PATH_MAX);
    realpath(dir, dir);
    memset(target, 0, sizeof(target));
    strcpy(target, dir);
  }
  for(size_t i = 0; i < list_size; i++)
    free(list[i]);

  FILE * f = fopen(OUTFILE, "w");
  fprintf(f, "%s",target);
  fclose(f);

  return EXIT_SUCCESS;
}
