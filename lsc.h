#ifndef LSC_H
#define LSC_H
#include <stddef.h>
#include <stdint.h>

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

#define curses_setup() \
  initscr(); noecho(); cbreak(); keypad(stdscr, true); curs_set(1);\
  mousemask(ALL_MOUSE_EVENTS & ~REPORT_MOUSE_POSITION,NULL); refresh();

#define RIGHT_PADDED(wstr, width, margin)          \
    (width) - (margin), (width) - (margin), (wstr), \
    (margin), L""
#define LEFT_PADDED(wstr, width) \
  (width),(width), wstr\

#define WPRINT_CENTERED(wstr, width) \
  RIGHT_PADDED(wstr, width, width/2)

/*
 * "Config"
 */
#define action_delete           'd'
#define action_rename           'r'
#define action_create           '%'
#define action_mkdir            'D'
#define action_select           ' '
#define action_nav_back         'h'
#define action_nav_forw         'l'
#define action_quit             'q'
#define action_start            '-'
#define action_home             '~'
#define action_open_editor      'e'
#define action_show_info        'i'

/*
 * Typedef + struct + enum dump
 */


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
};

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

struct dir_contents_stats{
  size_t count;
  size_t dir_count;
};
#endif
