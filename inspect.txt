typedef unsigned char __u_char;
typedef unsigned short int __u_short;
typedef unsigned int __u_int;
typedef unsigned long int __u_long;
typedef signed char __int8_t;
typedef unsigned char __uint8_t;
typedef signed short int __int16_t;
typedef unsigned short int __uint16_t;
typedef signed int __int32_t;
typedef unsigned int __uint32_t;
typedef signed long int __int64_t;
typedef unsigned long int __uint64_t;
typedef __int8_t __int_least8_t;
typedef __uint8_t __uint_least8_t;
typedef __int16_t __int_least16_t;
typedef __uint16_t __uint_least16_t;
typedef __int32_t __int_least32_t;
typedef __uint32_t __uint_least32_t;
typedef __int64_t __int_least64_t;
typedef __uint64_t __uint_least64_t;
typedef long int __quad_t;
typedef unsigned long int __u_quad_t;
typedef long int __intmax_t;
typedef unsigned long int __uintmax_t;
typedef unsigned long int __dev_t;
typedef unsigned int __uid_t;
typedef unsigned int __gid_t;
typedef unsigned long int __ino_t;
typedef unsigned long int __ino64_t;
typedef unsigned int __mode_t;
typedef unsigned long int __nlink_t;
typedef long int __off_t;
typedef long int __off64_t;
typedef int __pid_t;
typedef struct {
  int __val[2];
} __fsid_t;
typedef long int __clock_t;
typedef unsigned long int __rlim_t;
typedef unsigned long int __rlim64_t;
typedef unsigned int __id_t;
typedef long int __time_t;
typedef unsigned int __useconds_t;
typedef long int __suseconds_t;
typedef long int __suseconds64_t;
typedef int __daddr_t;
typedef int __key_t;
typedef int __clockid_t;
typedef void *__timer_t;
typedef long int __blksize_t;
typedef long int __blkcnt_t;
typedef long int __blkcnt64_t;
typedef unsigned long int __fsblkcnt_t;
typedef unsigned long int __fsblkcnt64_t;
typedef unsigned long int __fsfilcnt_t;
typedef unsigned long int __fsfilcnt64_t;
typedef long int __fsword_t;
typedef long int __ssize_t;
typedef long int __syscall_slong_t;
typedef unsigned long int __syscall_ulong_t;
typedef __off64_t __loff_t;
typedef char *__caddr_t;
typedef long int __intptr_t;
typedef unsigned int __socklen_t;
typedef int __sig_atomic_t;
typedef __int8_t int8_t;
typedef __int16_t int16_t;
typedef __int32_t int32_t;
typedef __int64_t int64_t;
typedef __uint8_t uint8_t;
typedef __uint16_t uint16_t;
typedef __uint32_t uint32_t;
typedef __uint64_t uint64_t;
typedef __int_least8_t int_least8_t;
typedef __int_least16_t int_least16_t;
typedef __int_least32_t int_least32_t;
typedef __int_least64_t int_least64_t;
typedef __uint_least8_t uint_least8_t;
typedef __uint_least16_t uint_least16_t;
typedef __uint_least32_t uint_least32_t;
typedef __uint_least64_t uint_least64_t;
typedef signed char int_fast8_t;
typedef long int int_fast16_t;
typedef long int int_fast32_t;
typedef long int int_fast64_t;
typedef unsigned char uint_fast8_t;
typedef unsigned long int uint_fast16_t;
typedef unsigned long int uint_fast32_t;
typedef unsigned long int uint_fast64_t;
typedef long int intptr_t;
typedef unsigned long int uintptr_t;
typedef __intmax_t intmax_t;
typedef __uintmax_t uintmax_t;

struct lconv {
  char *decimal_point;
  char *thousands_sep;
  char *grouping;
  char *int_curr_symbol;
  char *currency_symbol;
  char *mon_decimal_point;
  char *mon_thousands_sep;
  char *mon_grouping;
  char *positive_sign;
  char *negative_sign;
  char int_frac_digits;
  char frac_digits;
  char p_cs_precedes;
  char p_sep_by_space;
  char n_cs_precedes;
  char n_sep_by_space;
  char p_sign_posn;
  char n_sign_posn;
  char int_p_cs_precedes;
  char int_p_sep_by_space;
  char int_n_cs_precedes;
  char int_n_sep_by_space;
  char int_p_sign_posn;
  char int_n_sign_posn;
};
extern char *setlocale(int __category, const char *__locale)
    __attribute__((__nothrow__, __leaf__));
extern struct lconv *localeconv(void) __attribute__((__nothrow__, __leaf__));
struct __locale_struct {
  struct __locale_data *__locales[13];
  const unsigned short int *__ctype_b;
  const int *__ctype_tolower;
  const int *__ctype_toupper;
  const char *__names[13];
};
typedef struct __locale_struct *__locale_t;
typedef __locale_t locale_t;
extern locale_t newlocale(int __category_mask, const char *__locale,
                          locale_t __base)
    __attribute__((__nothrow__, __leaf__));
extern locale_t duplocale(locale_t __dataset)
    __attribute__((__nothrow__, __leaf__));
extern void freelocale(locale_t __dataset)
    __attribute__((__nothrow__, __leaf__));
extern locale_t uselocale(locale_t __dataset)
    __attribute__((__nothrow__, __leaf__));

typedef unsigned chtype;
typedef unsigned mmask_t;

typedef long unsigned int size_t;
typedef __builtin_va_list __gnuc_va_list;
typedef struct {
  int __count;
  union {
    unsigned int __wch;
    char __wchb[4];
  } __value;
} __mbstate_t;
typedef struct _G_fpos_t {
  __off_t __pos;
  __mbstate_t __state;
} __fpos_t;
typedef struct _G_fpos64_t {
  __off64_t __pos;
  __mbstate_t __state;
} __fpos64_t;
struct _IO_FILE;
typedef struct _IO_FILE __FILE;
struct _IO_FILE;
typedef struct _IO_FILE FILE;
struct _IO_FILE;
struct _IO_marker;
struct _IO_codecvt;
struct _IO_wide_data;
typedef void _IO_lock_t;
struct _IO_FILE {
  int _flags;
  char *_IO_read_ptr;
  char *_IO_read_end;
  char *_IO_read_base;
  char *_IO_write_base;
  char *_IO_write_ptr;
  char *_IO_write_end;
  char *_IO_buf_base;
  char *_IO_buf_end;
  char *_IO_save_base;
  char *_IO_backup_base;
  char *_IO_save_end;
  struct _IO_marker *_markers;
  struct _IO_FILE *_chain;
  int _fileno;
  int _flags2 : 24;
  char _short_backupbuf[1];
  __off_t _old_offset;
  unsigned short _cur_column;
  signed char _vtable_offset;
  char _shortbuf[1];
  _IO_lock_t *_lock;
  __off64_t _offset;
  struct _IO_codecvt *_codecvt;
  struct _IO_wide_data *_wide_data;
  struct _IO_FILE *_freeres_list;
  void *_freeres_buf;
  struct _IO_FILE **_prevchain;
  int _mode;
  char _unused2[15 * sizeof(int) - 5 * sizeof(void *)];
};
typedef __gnuc_va_list va_list;
typedef __off_t off_t;
typedef __ssize_t ssize_t;
typedef __fpos_t fpos_t;
extern FILE *stdin;
extern FILE *stdout;
extern FILE *stderr;
extern int remove(const char *__filename)
    __attribute__((__nothrow__, __leaf__));
extern int rename(const char *__old, const char *__new)
    __attribute__((__nothrow__, __leaf__));
extern int renameat(int __oldfd, const char *__old, int __newfd,
                    const char *__new) __attribute__((__nothrow__, __leaf__));
extern int fclose(FILE *__stream) __attribute__((__nonnull__(1)));
extern FILE *tmpfile(void) __attribute__((__malloc__))
__attribute__((__malloc__(fclose, 1)));
extern char *tmpnam(char[20]) __attribute__((__nothrow__, __leaf__));
extern char *tempnam(const char *__dir, const char *__pfx)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__malloc__))
    __attribute__((__malloc__(__builtin_free, 1)));
extern int fflush(FILE *__stream);
extern FILE *fopen(const char *__restrict __filename,
                   const char *__restrict __modes) __attribute__((__malloc__))
__attribute__((__malloc__(fclose, 1)));
extern FILE *freopen(const char *__restrict __filename,
                     const char *__restrict __modes, FILE *__restrict __stream)
    __attribute__((__nonnull__(3)));
extern FILE *fdopen(int __fd, const char *__modes)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__malloc__))
    __attribute__((__malloc__(fclose, 1)));
extern FILE *fmemopen(void *__s, size_t __len, const char *__modes)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__malloc__))
    __attribute__((__malloc__(fclose, 1)));
extern FILE *open_memstream(char **__bufloc, size_t *__sizeloc)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__malloc__))
    __attribute__((__malloc__(fclose, 1)));
extern void setbuf(FILE *__restrict __stream, char *__restrict __buf)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int setvbuf(FILE *__restrict __stream, char *__restrict __buf,
                   int __modes, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int fprintf(FILE *__restrict __stream, const char *__restrict __format,
                   ...) __attribute__((__nonnull__(1)));
extern int printf(const char *__restrict __format, ...);
extern int sprintf(char *__restrict __s, const char *__restrict __format, ...)
    __attribute__((__nothrow__));
extern int vfprintf(FILE *__restrict __s, const char *__restrict __format,
                    __gnuc_va_list __arg) __attribute__((__nonnull__(1)));
extern int vprintf(const char *__restrict __format, __gnuc_va_list __arg);
extern int vsprintf(char *__restrict __s, const char *__restrict __format,
                    __gnuc_va_list __arg) __attribute__((__nothrow__));
extern int snprintf(char *__restrict __s, size_t __maxlen,
                    const char *__restrict __format, ...)
    __attribute__((__nothrow__)) __attribute__((__format__(__printf__, 3, 4)));
extern int vsnprintf(char *__restrict __s, size_t __maxlen,
                     const char *__restrict __format, __gnuc_va_list __arg)
    __attribute__((__nothrow__)) __attribute__((__format__(__printf__, 3, 0)));
extern int vdprintf(int __fd, const char *__restrict __fmt,
                    __gnuc_va_list __arg)
    __attribute__((__format__(__printf__, 2, 0)));
extern int dprintf(int __fd, const char *__restrict __fmt, ...)
    __attribute__((__format__(__printf__, 2, 3)));
extern int fscanf(FILE *__restrict __stream, const char *__restrict __format,
                  ...) __attribute__((__nonnull__(1)));
extern int scanf(const char *__restrict __format, ...);
extern int sscanf(const char *__restrict __s, const char *__restrict __format,
                  ...) __attribute__((__nothrow__, __leaf__));
extern int fscanf(FILE *__restrict __stream, const char *__restrict __format,
                  ...) __asm__(""
                               "__isoc99_fscanf")
    __attribute__((__nonnull__(1)));
extern int scanf(const char *__restrict __format,
                 ...) __asm__(""
                              "__isoc99_scanf");
extern int sscanf(const char *__restrict __s, const char *__restrict __format,
                  ...) __asm__(""
                               "__isoc99_sscanf")
    __attribute__((__nothrow__, __leaf__));
extern int vfscanf(FILE *__restrict __s, const char *__restrict __format,
                   __gnuc_va_list __arg)
    __attribute__((__format__(__scanf__, 2, 0)))
    __attribute__((__nonnull__(1)));
extern int vscanf(const char *__restrict __format, __gnuc_va_list __arg)
    __attribute__((__format__(__scanf__, 1, 0)));
extern int vsscanf(const char *__restrict __s, const char *__restrict __format,
                   __gnuc_va_list __arg) __attribute__((__nothrow__, __leaf__))
__attribute__((__format__(__scanf__, 2, 0)));
extern int vfscanf(FILE *__restrict __s, const char *__restrict __format,
                   __gnuc_va_list __arg) __asm__(""
                                                 "__isoc99_vfscanf")
    __attribute__((__format__(__scanf__, 2, 0)))
    __attribute__((__nonnull__(1)));
extern int vscanf(const char *__restrict __format,
                  __gnuc_va_list __arg) __asm__(""
                                                "__isoc99_vscanf")
    __attribute__((__format__(__scanf__, 1, 0)));
extern int vsscanf(const char *__restrict __s, const char *__restrict __format,
                   __gnuc_va_list __arg) __asm__(""
                                                 "__isoc99_vsscanf")
    __attribute__((__nothrow__, __leaf__))
    __attribute__((__format__(__scanf__, 2, 0)));
extern int fgetc(FILE *__stream) __attribute__((__nonnull__(1)));
extern int getc(FILE *__stream) __attribute__((__nonnull__(1)));
extern int getchar(void);
extern int getc_unlocked(FILE *__stream) __attribute__((__nonnull__(1)));
extern int getchar_unlocked(void);
extern int fputc(int __c, FILE *__stream) __attribute__((__nonnull__(2)));
extern int putc(int __c, FILE *__stream) __attribute__((__nonnull__(2)));
extern int putchar(int __c);
extern int putc_unlocked(int __c, FILE *__stream)
    __attribute__((__nonnull__(2)));
extern int putchar_unlocked(int __c);
extern char *fgets(char *__restrict __s, int __n, FILE *__restrict __stream)
    __attribute__((__access__(__write_only__, 1, 2)))
    __attribute__((__nonnull__(3)));
extern char *gets(char *__s) __attribute__((__deprecated__));
extern __ssize_t __getdelim(char **__restrict __lineptr, size_t *__restrict __n,
                            int __delimiter, FILE *__restrict __stream)
    __attribute__((__nonnull__(4)));
extern __ssize_t getdelim(char **__restrict __lineptr, size_t *__restrict __n,
                          int __delimiter, FILE *__restrict __stream)
    __attribute__((__nonnull__(4)));
extern __ssize_t getline(char **__restrict __lineptr, size_t *__restrict __n,
                         FILE *__restrict __stream)
    __attribute__((__nonnull__(3)));
extern int fputs(const char *__restrict __s, FILE *__restrict __stream)
    __attribute__((__nonnull__(2)));
extern int puts(const char *__s);
extern int ungetc(int __c, FILE *__stream) __attribute__((__nonnull__(2)));
extern size_t fread(void *__restrict __ptr, size_t __size, size_t __n,
                    FILE *__restrict __stream) __attribute__((__nonnull__(4)));
extern size_t fwrite(const void *__restrict __ptr, size_t __size, size_t __n,
                     FILE *__restrict __s) __attribute__((__nonnull__(4)));
extern int fseek(FILE *__stream, long int __off, int __whence)
    __attribute__((__nonnull__(1)));
extern long int ftell(FILE *__stream) __attribute__((__nonnull__(1)));
extern void rewind(FILE *__stream) __attribute__((__nonnull__(1)));
extern int fseeko(FILE *__stream, __off_t __off, int __whence)
    __attribute__((__nonnull__(1)));
extern __off_t ftello(FILE *__stream) __attribute__((__nonnull__(1)));
extern int fgetpos(FILE *__restrict __stream, fpos_t *__restrict __pos)
    __attribute__((__nonnull__(1)));
extern int fsetpos(FILE *__stream, const fpos_t *__pos)
    __attribute__((__nonnull__(1)));
extern void clearerr(FILE *__stream) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int feof(FILE *__stream) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int ferror(FILE *__stream) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern void perror(const char *__s) __attribute__((__cold__));
extern int fileno(FILE *__stream) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int pclose(FILE *__stream) __attribute__((__nonnull__(1)));
extern FILE *popen(const char *__command, const char *__modes)
    __attribute__((__malloc__)) __attribute__((__malloc__(pclose, 1)));
extern char *ctermid(char *__s) __attribute__((__nothrow__, __leaf__))
__attribute__((__access__(__write_only__, 1)));
extern void flockfile(FILE *__stream) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int ftrylockfile(FILE *__stream) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern void funlockfile(FILE *__stream) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int __uflow(FILE *);
extern int __overflow(FILE *, int);

typedef long int ptrdiff_t;
typedef int wchar_t;
typedef unsigned char NCURSES_BOOL;
extern chtype acs_map[];
typedef struct screen SCREEN;
typedef struct _win_st WINDOW;
typedef chtype attr_t;
typedef unsigned int wint_t;
typedef __mbstate_t mbstate_t;
typedef unsigned long int wctype_t;
enum {
  __ISwupper = 0,
  __ISwlower = 1,
  __ISwalpha = 2,
  __ISwdigit = 3,
  __ISwxdigit = 4,
  __ISwspace = 5,
  __ISwprint = 6,
  __ISwgraph = 7,
  __ISwblank = 8,
  __ISwcntrl = 9,
  __ISwpunct = 10,
  __ISwalnum = 11,
  _ISwupper =
      ((__ISwupper) < 8
           ? (int)((1UL << (__ISwupper)) << 24)
           : ((__ISwupper) < 16
                  ? (int)((1UL << (__ISwupper)) << 8)
                  : ((__ISwupper) < 24 ? (int)((1UL << (__ISwupper)) >> 8)
                                       : (int)((1UL << (__ISwupper)) >> 24)))),
  _ISwlower =
      ((__ISwlower) < 8
           ? (int)((1UL << (__ISwlower)) << 24)
           : ((__ISwlower) < 16
                  ? (int)((1UL << (__ISwlower)) << 8)
                  : ((__ISwlower) < 24 ? (int)((1UL << (__ISwlower)) >> 8)
                                       : (int)((1UL << (__ISwlower)) >> 24)))),
  _ISwalpha =
      ((__ISwalpha) < 8
           ? (int)((1UL << (__ISwalpha)) << 24)
           : ((__ISwalpha) < 16
                  ? (int)((1UL << (__ISwalpha)) << 8)
                  : ((__ISwalpha) < 24 ? (int)((1UL << (__ISwalpha)) >> 8)
                                       : (int)((1UL << (__ISwalpha)) >> 24)))),
  _ISwdigit =
      ((__ISwdigit) < 8
           ? (int)((1UL << (__ISwdigit)) << 24)
           : ((__ISwdigit) < 16
                  ? (int)((1UL << (__ISwdigit)) << 8)
                  : ((__ISwdigit) < 24 ? (int)((1UL << (__ISwdigit)) >> 8)
                                       : (int)((1UL << (__ISwdigit)) >> 24)))),
  _ISwxdigit =
      ((__ISwxdigit) < 8 ? (int)((1UL << (__ISwxdigit)) << 24)
                         : ((__ISwxdigit) < 16
                                ? (int)((1UL << (__ISwxdigit)) << 8)
                                : ((__ISwxdigit) < 24
                                       ? (int)((1UL << (__ISwxdigit)) >> 8)
                                       : (int)((1UL << (__ISwxdigit)) >> 24)))),
  _ISwspace =
      ((__ISwspace) < 8
           ? (int)((1UL << (__ISwspace)) << 24)
           : ((__ISwspace) < 16
                  ? (int)((1UL << (__ISwspace)) << 8)
                  : ((__ISwspace) < 24 ? (int)((1UL << (__ISwspace)) >> 8)
                                       : (int)((1UL << (__ISwspace)) >> 24)))),
  _ISwprint =
      ((__ISwprint) < 8
           ? (int)((1UL << (__ISwprint)) << 24)
           : ((__ISwprint) < 16
                  ? (int)((1UL << (__ISwprint)) << 8)
                  : ((__ISwprint) < 24 ? (int)((1UL << (__ISwprint)) >> 8)
                                       : (int)((1UL << (__ISwprint)) >> 24)))),
  _ISwgraph =
      ((__ISwgraph) < 8
           ? (int)((1UL << (__ISwgraph)) << 24)
           : ((__ISwgraph) < 16
                  ? (int)((1UL << (__ISwgraph)) << 8)
                  : ((__ISwgraph) < 24 ? (int)((1UL << (__ISwgraph)) >> 8)
                                       : (int)((1UL << (__ISwgraph)) >> 24)))),
  _ISwblank =
      ((__ISwblank) < 8
           ? (int)((1UL << (__ISwblank)) << 24)
           : ((__ISwblank) < 16
                  ? (int)((1UL << (__ISwblank)) << 8)
                  : ((__ISwblank) < 24 ? (int)((1UL << (__ISwblank)) >> 8)
                                       : (int)((1UL << (__ISwblank)) >> 24)))),
  _ISwcntrl =
      ((__ISwcntrl) < 8
           ? (int)((1UL << (__ISwcntrl)) << 24)
           : ((__ISwcntrl) < 16
                  ? (int)((1UL << (__ISwcntrl)) << 8)
                  : ((__ISwcntrl) < 24 ? (int)((1UL << (__ISwcntrl)) >> 8)
                                       : (int)((1UL << (__ISwcntrl)) >> 24)))),
  _ISwpunct =
      ((__ISwpunct) < 8
           ? (int)((1UL << (__ISwpunct)) << 24)
           : ((__ISwpunct) < 16
                  ? (int)((1UL << (__ISwpunct)) << 8)
                  : ((__ISwpunct) < 24 ? (int)((1UL << (__ISwpunct)) >> 8)
                                       : (int)((1UL << (__ISwpunct)) >> 24)))),
  _ISwalnum =
      ((__ISwalnum) < 8
           ? (int)((1UL << (__ISwalnum)) << 24)
           : ((__ISwalnum) < 16
                  ? (int)((1UL << (__ISwalnum)) << 8)
                  : ((__ISwalnum) < 24 ? (int)((1UL << (__ISwalnum)) >> 8)
                                       : (int)((1UL << (__ISwalnum)) >> 24))))
};

extern int iswalnum(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern int iswalpha(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern int iswcntrl(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern int iswdigit(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern int iswgraph(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern int iswlower(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern int iswprint(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern int iswpunct(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern int iswspace(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern int iswupper(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern int iswxdigit(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern int iswblank(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern wctype_t wctype(const char *__property)
    __attribute__((__nothrow__, __leaf__));
extern int iswctype(wint_t __wc, wctype_t __desc)
    __attribute__((__nothrow__, __leaf__));
extern wint_t towlower(wint_t __wc) __attribute__((__nothrow__, __leaf__));
extern wint_t towupper(wint_t __wc) __attribute__((__nothrow__, __leaf__));

struct tm;
extern wchar_t *wcscpy(wchar_t *__restrict __dest,
                       const wchar_t *__restrict __src)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern wchar_t *wcsncpy(wchar_t *__restrict __dest,
                        const wchar_t *__restrict __src, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern wchar_t *wcscat(wchar_t *__restrict __dest,
                       const wchar_t *__restrict __src)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern wchar_t *wcsncat(wchar_t *__restrict __dest,
                        const wchar_t *__restrict __src, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern int wcscmp(const wchar_t *__s1, const wchar_t *__s2)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));
extern int wcsncmp(const wchar_t *__s1, const wchar_t *__s2, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));
extern int wcscasecmp(const wchar_t *__s1, const wchar_t *__s2)
    __attribute__((__nothrow__, __leaf__));
extern int wcsncasecmp(const wchar_t *__s1, const wchar_t *__s2, size_t __n)
    __attribute__((__nothrow__, __leaf__));
extern int wcscasecmp_l(const wchar_t *__s1, const wchar_t *__s2,
                        locale_t __loc) __attribute__((__nothrow__, __leaf__));
extern int wcsncasecmp_l(const wchar_t *__s1, const wchar_t *__s2, size_t __n,
                         locale_t __loc) __attribute__((__nothrow__, __leaf__));
extern int wcscoll(const wchar_t *__s1, const wchar_t *__s2)
    __attribute__((__nothrow__, __leaf__));
extern size_t wcsxfrm(wchar_t *__restrict __s1, const wchar_t *__restrict __s2,
                      size_t __n) __attribute__((__nothrow__, __leaf__));
extern int wcscoll_l(const wchar_t *__s1, const wchar_t *__s2, locale_t __loc)
    __attribute__((__nothrow__, __leaf__));
extern size_t wcsxfrm_l(wchar_t *__s1, const wchar_t *__s2, size_t __n,
                        locale_t __loc) __attribute__((__nothrow__, __leaf__));
extern wchar_t *wcsdup(const wchar_t *__s)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__malloc__))
    __attribute__((__malloc__(__builtin_free, 1)));
extern wchar_t *wcschr(const wchar_t *__wcs, wchar_t __wc)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__));
extern wchar_t *wcsrchr(const wchar_t *__wcs, wchar_t __wc)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__));
extern size_t wcscspn(const wchar_t *__wcs, const wchar_t *__reject)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__));
extern size_t wcsspn(const wchar_t *__wcs, const wchar_t *__accept)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__));
extern wchar_t *wcspbrk(const wchar_t *__wcs, const wchar_t *__accept)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__));
extern wchar_t *wcsstr(const wchar_t *__haystack, const wchar_t *__needle)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__));
extern wchar_t *wcstok(wchar_t *__restrict __s,
                       const wchar_t *__restrict __delim,
                       wchar_t **__restrict __ptr)
    __attribute__((__nothrow__, __leaf__));
extern size_t wcslen(const wchar_t *__s) __attribute__((__nothrow__, __leaf__))
__attribute__((__pure__));
extern wchar_t *wcswcs(const wchar_t *__haystack, const wchar_t *__needle)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__));
extern size_t wcsnlen(const wchar_t *__s, size_t __maxlen)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__));
extern wchar_t *wmemchr(const wchar_t *__s, wchar_t __c, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__));
extern int wmemcmp(const wchar_t *__s1, const wchar_t *__s2, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__));
extern wchar_t *wmemcpy(wchar_t *__restrict __s1,
                        const wchar_t *__restrict __s2, size_t __n)
    __attribute__((__nothrow__, __leaf__));
extern wchar_t *wmemmove(wchar_t *__s1, const wchar_t *__s2, size_t __n)
    __attribute__((__nothrow__, __leaf__));
extern wchar_t *wmemset(wchar_t *__s, wchar_t __c, size_t __n)
    __attribute__((__nothrow__, __leaf__));
extern wint_t btowc(int __c) __attribute__((__nothrow__, __leaf__));
extern int wctob(wint_t __c) __attribute__((__nothrow__, __leaf__));
extern int mbsinit(const mbstate_t *__ps) __attribute__((__nothrow__, __leaf__))
__attribute__((__pure__));
extern size_t mbrtowc(wchar_t *__restrict __pwc, const char *__restrict __s,
                      size_t __n, mbstate_t *__restrict __p)
    __attribute__((__nothrow__, __leaf__));
extern size_t wcrtomb(char *__restrict __s, wchar_t __wc,
                      mbstate_t *__restrict __ps)
    __attribute__((__nothrow__, __leaf__));
extern size_t __mbrlen(const char *__restrict __s, size_t __n,
                       mbstate_t *__restrict __ps)
    __attribute__((__nothrow__, __leaf__));
extern size_t mbrlen(const char *__restrict __s, size_t __n,
                     mbstate_t *__restrict __ps)
    __attribute__((__nothrow__, __leaf__));
extern size_t mbsrtowcs(wchar_t *__restrict __dst,
                        const char **__restrict __src, size_t __len,
                        mbstate_t *__restrict __ps)
    __attribute__((__nothrow__, __leaf__));
extern size_t wcsrtombs(char *__restrict __dst,
                        const wchar_t **__restrict __src, size_t __len,
                        mbstate_t *__restrict __ps)
    __attribute__((__nothrow__, __leaf__));
extern size_t mbsnrtowcs(wchar_t *__restrict __dst,
                         const char **__restrict __src, size_t __nmc,
                         size_t __len, mbstate_t *__restrict __ps)
    __attribute__((__nothrow__, __leaf__));
extern size_t wcsnrtombs(char *__restrict __dst,
                         const wchar_t **__restrict __src, size_t __nwc,
                         size_t __len, mbstate_t *__restrict __ps)
    __attribute__((__nothrow__, __leaf__));
extern int wcwidth(wchar_t __c) __attribute__((__nothrow__, __leaf__));
extern int wcswidth(const wchar_t *__s, size_t __n)
    __attribute__((__nothrow__, __leaf__));
extern double wcstod(const wchar_t *__restrict __nptr,
                     wchar_t **__restrict __endptr)
    __attribute__((__nothrow__, __leaf__));
extern float wcstof(const wchar_t *__restrict __nptr,
                    wchar_t **__restrict __endptr)
    __attribute__((__nothrow__, __leaf__));
extern long double wcstold(const wchar_t *__restrict __nptr,
                           wchar_t **__restrict __endptr)
    __attribute__((__nothrow__, __leaf__));
extern long int wcstol(const wchar_t *__restrict __nptr,
                       wchar_t **__restrict __endptr, int __base)
    __attribute__((__nothrow__, __leaf__));
extern unsigned long int wcstoul(const wchar_t *__restrict __nptr,
                                 wchar_t **__restrict __endptr, int __base)
    __attribute__((__nothrow__, __leaf__));
__extension__ extern long long int wcstoll(const wchar_t *__restrict __nptr,
                                           wchar_t **__restrict __endptr,
                                           int __base)
    __attribute__((__nothrow__, __leaf__));
__extension__ extern unsigned long long int
wcstoull(const wchar_t *__restrict __nptr, wchar_t **__restrict __endptr,
         int __base) __attribute__((__nothrow__, __leaf__));
extern wchar_t *wcpcpy(wchar_t *__restrict __dest,
                       const wchar_t *__restrict __src)
    __attribute__((__nothrow__, __leaf__));
extern wchar_t *wcpncpy(wchar_t *__restrict __dest,
                        const wchar_t *__restrict __src, size_t __n)
    __attribute__((__nothrow__, __leaf__));
extern __FILE *open_wmemstream(wchar_t **__bufloc, size_t *__sizeloc)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__malloc__))
    __attribute__((__malloc__(fclose, 1)));
extern int fwide(__FILE *__fp, int __mode)
    __attribute__((__nothrow__, __leaf__));
extern int fwprintf(__FILE *__restrict __stream,
                    const wchar_t *__restrict __format, ...);
extern int wprintf(const wchar_t *__restrict __format, ...);
extern int swprintf(wchar_t *__restrict __s, size_t __n,
                    const wchar_t *__restrict __format, ...)
    __attribute__((__nothrow__, __leaf__));
extern int vfwprintf(__FILE *__restrict __s, const wchar_t *__restrict __format,
                     __gnuc_va_list __arg);
extern int vwprintf(const wchar_t *__restrict __format, __gnuc_va_list __arg);
extern int vswprintf(wchar_t *__restrict __s, size_t __n,
                     const wchar_t *__restrict __format, __gnuc_va_list __arg)
    __attribute__((__nothrow__, __leaf__));
extern int fwscanf(__FILE *__restrict __stream,
                   const wchar_t *__restrict __format, ...);
extern int wscanf(const wchar_t *__restrict __format, ...);
extern int swscanf(const wchar_t *__restrict __s,
                   const wchar_t *__restrict __format, ...)
    __attribute__((__nothrow__, __leaf__));
extern int fwscanf(__FILE *__restrict __stream,
                   const wchar_t *__restrict __format,
                   ...) __asm__(""
                                "__isoc99_fwscanf");
extern int wscanf(const wchar_t *__restrict __format,
                  ...) __asm__(""
                               "__isoc99_wscanf");
extern int swscanf(const wchar_t *__restrict __s,
                   const wchar_t *__restrict __format,
                   ...) __asm__(""
                                "__isoc99_swscanf")
    __attribute__((__nothrow__, __leaf__));
extern int vfwscanf(__FILE *__restrict __s, const wchar_t *__restrict __format,
                    __gnuc_va_list __arg);
extern int vwscanf(const wchar_t *__restrict __format, __gnuc_va_list __arg);
extern int vswscanf(const wchar_t *__restrict __s,
                    const wchar_t *__restrict __format, __gnuc_va_list __arg)
    __attribute__((__nothrow__, __leaf__));
extern int vfwscanf(__FILE *__restrict __s, const wchar_t *__restrict __format,
                    __gnuc_va_list __arg) __asm__(""
                                                  "__isoc99_vfwscanf");
extern int vwscanf(const wchar_t *__restrict __format,
                   __gnuc_va_list __arg) __asm__(""
                                                 "__isoc99_vwscanf");
extern int vswscanf(const wchar_t *__restrict __s,
                    const wchar_t *__restrict __format,
                    __gnuc_va_list __arg) __asm__(""
                                                  "__isoc99_vswscanf")
    __attribute__((__nothrow__, __leaf__));
extern wint_t fgetwc(__FILE *__stream);
extern wint_t getwc(__FILE *__stream);
extern wint_t getwchar(void);
extern wint_t fputwc(wchar_t __wc, __FILE *__stream);
extern wint_t putwc(wchar_t __wc, __FILE *__stream);
extern wint_t putwchar(wchar_t __wc);
extern wchar_t *fgetws(wchar_t *__restrict __ws, int __n,
                       __FILE *__restrict __stream);
extern int fputws(const wchar_t *__restrict __ws, __FILE *__restrict __stream);
extern wint_t ungetwc(wint_t __wc, __FILE *__stream);
extern size_t wcsftime(wchar_t *__restrict __s, size_t __maxsize,
                       const wchar_t *__restrict __format,
                       const struct tm *__restrict __tp)
    __attribute__((__nothrow__, __leaf__));

typedef struct {
  attr_t attr;
  wchar_t chars[5];
  int ext_color;
} cchar_t;
typedef int (*NCURSES_OUTC)(int);
extern int addch(const chtype);
extern int addchnstr(const chtype *, int);
extern int addchstr(const chtype *);
extern int addnstr(const char *, int);
extern int addstr(const char *);
extern int attroff(int);
extern int attron(int);
extern int attrset(int);
extern int attr_get(attr_t *, short *, void *);
extern int attr_off(attr_t, void *);
extern int attr_on(attr_t, void *);
extern int attr_set(attr_t, short, void *);
extern int baudrate(void);
extern int beep(void);
extern int bkgd(chtype);
extern void bkgdset(chtype);
extern int border(chtype, chtype, chtype, chtype, chtype, chtype, chtype,
                  chtype);
extern int box(WINDOW *, chtype, chtype);
extern _Bool can_change_color(void);
extern int cbreak(void);
extern int chgat(int, attr_t, short, const void *);
extern int clear(void);
extern int clearok(WINDOW *, _Bool);
extern int clrtobot(void);
extern int clrtoeol(void);
extern int color_content(short, short *, short *, short *);
extern int color_set(short, void *);
extern int COLOR_PAIR(int);
extern int copywin(const WINDOW *, WINDOW *, int, int, int, int, int, int, int);
extern int curs_set(int);
extern int def_prog_mode(void);
extern int def_shell_mode(void);
extern int delay_output(int);
extern int delch(void);
extern void delscreen(SCREEN *);
extern int delwin(WINDOW *);
extern int deleteln(void);
extern WINDOW *derwin(WINDOW *, int, int, int, int);
extern int doupdate(void);
extern WINDOW *dupwin(WINDOW *);
extern int echo(void);
extern int echochar(const chtype);
extern int erase(void);
extern int endwin(void);
extern char erasechar(void);
extern void filter(void);
extern int flash(void);
extern int flushinp(void);
extern chtype getbkgd(WINDOW *);
extern int getch(void);
extern int getnstr(char *, int);
extern int getstr(char *);
extern WINDOW *getwin(FILE *);
extern int halfdelay(int);
extern _Bool has_colors(void);
extern _Bool has_ic(void);
extern _Bool has_il(void);
extern int hline(chtype, int);
extern void idcok(WINDOW *, _Bool);
extern int idlok(WINDOW *, _Bool);
extern void immedok(WINDOW *, _Bool);
extern chtype inch(void);
extern int inchnstr(chtype *, int);
extern int inchstr(chtype *);
extern WINDOW *initscr(void);
extern int init_color(short, short, short, short);
extern int init_pair(short, short, short);
extern int innstr(char *, int);
extern int insch(chtype);
extern int insdelln(int);
extern int insertln(void);
extern int insnstr(const char *, int);
extern int insstr(const char *);
extern int instr(char *);
extern int intrflush(WINDOW *, _Bool);
extern _Bool isendwin(void);
extern _Bool is_linetouched(WINDOW *, int);
extern _Bool is_wintouched(WINDOW *);
extern const char *keyname(int);
extern int keypad(WINDOW *, _Bool);
extern char killchar(void);
extern int leaveok(WINDOW *, _Bool);
extern char *longname(void);
extern int meta(WINDOW *, _Bool);
extern int move(int, int);
extern int mvaddch(int, int, const chtype);
extern int mvaddchnstr(int, int, const chtype *, int);
extern int mvaddchstr(int, int, const chtype *);
extern int mvaddnstr(int, int, const char *, int);
extern int mvaddstr(int, int, const char *);
extern int mvchgat(int, int, int, attr_t, short, const void *);
extern int mvcur(int, int, int, int);
extern int mvdelch(int, int);
extern int mvderwin(WINDOW *, int, int);
extern int mvgetch(int, int);
extern int mvgetnstr(int, int, char *, int);
extern int mvgetstr(int, int, char *);
extern int mvhline(int, int, chtype, int);
extern chtype mvinch(int, int);
extern int mvinchnstr(int, int, chtype *, int);
extern int mvinchstr(int, int, chtype *);
extern int mvinnstr(int, int, char *, int);
extern int mvinsch(int, int, chtype);
extern int mvinsnstr(int, int, const char *, int);
extern int mvinsstr(int, int, const char *);
extern int mvinstr(int, int, char *);
extern int mvprintw(int, int, const char *, ...)
    __attribute__((format(printf, 3, 4)));
extern int mvscanw(int, int, const char *, ...)
    __attribute__((format(scanf, 3, 4)));
extern int mvvline(int, int, chtype, int);
extern int mvwaddch(WINDOW *, int, int, const chtype);
extern int mvwaddchnstr(WINDOW *, int, int, const chtype *, int);
extern int mvwaddchstr(WINDOW *, int, int, const chtype *);
extern int mvwaddnstr(WINDOW *, int, int, const char *, int);
extern int mvwaddstr(WINDOW *, int, int, const char *);
extern int mvwchgat(WINDOW *, int, int, int, attr_t, short, const void *);
extern int mvwdelch(WINDOW *, int, int);
extern int mvwgetch(WINDOW *, int, int);
extern int mvwgetnstr(WINDOW *, int, int, char *, int);
extern int mvwgetstr(WINDOW *, int, int, char *);
extern int mvwhline(WINDOW *, int, int, chtype, int);
extern int mvwin(WINDOW *, int, int);
extern chtype mvwinch(WINDOW *, int, int);
extern int mvwinchnstr(WINDOW *, int, int, chtype *, int);
extern int mvwinchstr(WINDOW *, int, int, chtype *);
extern int mvwinnstr(WINDOW *, int, int, char *, int);
extern int mvwinsch(WINDOW *, int, int, chtype);
extern int mvwinsnstr(WINDOW *, int, int, const char *, int);
extern int mvwinsstr(WINDOW *, int, int, const char *);
extern int mvwinstr(WINDOW *, int, int, char *);
extern int mvwprintw(WINDOW *, int, int, const char *, ...)
    __attribute__((format(printf, 4, 5)));
extern int mvwscanw(WINDOW *, int, int, const char *, ...)
    __attribute__((format(scanf, 4, 5)));
extern int mvwvline(WINDOW *, int, int, chtype, int);
extern int napms(int);
extern WINDOW *newpad(int, int);
extern SCREEN *newterm(const char *, FILE *, FILE *);
extern WINDOW *newwin(int, int, int, int);
extern int nl(void);
extern int nocbreak(void);
extern int nodelay(WINDOW *, _Bool);
extern int noecho(void);
extern int nonl(void);
extern void noqiflush(void);
extern int noraw(void);
extern int notimeout(WINDOW *, _Bool);
extern int overlay(const WINDOW *, WINDOW *);
extern int overwrite(const WINDOW *, WINDOW *);
extern int pair_content(short, short *, short *);
extern int PAIR_NUMBER(int);
extern int pechochar(WINDOW *, const chtype);
extern int pnoutrefresh(WINDOW *, int, int, int, int, int, int);
extern int prefresh(WINDOW *, int, int, int, int, int, int);
extern int printw(const char *, ...) __attribute__((format(printf, 1, 2)));
extern int putwin(WINDOW *, FILE *);
extern void qiflush(void);
extern int raw(void);
extern int redrawwin(WINDOW *);
extern int refresh(void);
extern int resetty(void);
extern int reset_prog_mode(void);
extern int reset_shell_mode(void);
extern int ripoffline(int, int (*)(WINDOW *, int));
extern int savetty(void);
extern int scanw(const char *, ...) __attribute__((format(scanf, 1, 2)));
extern int scr_dump(const char *);
extern int scr_init(const char *);
extern int scrl(int);
extern int scroll(WINDOW *);
extern int scrollok(WINDOW *, _Bool);
extern int scr_restore(const char *);
extern int scr_set(const char *);
extern int setscrreg(int, int);
extern SCREEN *set_term(SCREEN *);
extern int slk_attroff(const chtype);
extern int slk_attr_off(const attr_t, void *);
extern int slk_attron(const chtype);
extern int slk_attr_on(attr_t, void *);
extern int slk_attrset(const chtype);
extern attr_t slk_attr(void);
extern int slk_attr_set(const attr_t, short, void *);
extern int slk_clear(void);
extern int slk_color(short);
extern int slk_init(int);
extern char *slk_label(int);
extern int slk_noutrefresh(void);
extern int slk_refresh(void);
extern int slk_restore(void);
extern int slk_set(int, const char *, int);
extern int slk_touch(void);
extern int standout(void);
extern int standend(void);
extern int start_color(void);
extern WINDOW *subpad(WINDOW *, int, int, int, int);
extern WINDOW *subwin(WINDOW *, int, int, int, int);
extern int syncok(WINDOW *, _Bool);
extern chtype termattrs(void);
extern char *termname(void);
extern void timeout(int);
extern int touchline(WINDOW *, int, int);
extern int touchwin(WINDOW *);
extern int typeahead(int);
extern int ungetch(int);
extern int untouchwin(WINDOW *);
extern void use_env(_Bool);
extern void use_tioctl(_Bool);
extern int vidattr(chtype);
extern int vidputs(chtype, NCURSES_OUTC);
extern int vline(chtype, int);
extern int vwprintw(WINDOW *, const char *, va_list) __attribute__((deprecated))
__attribute__((format(printf, 2, 0)));
extern int vw_printw(WINDOW *, const char *, va_list)
    __attribute__((format(printf, 2, 0)));
extern int vwscanw(WINDOW *, const char *, va_list) __attribute__((deprecated))
__attribute__((format(scanf, 2, 0)));
extern int vw_scanw(WINDOW *, const char *, va_list)
    __attribute__((format(scanf, 2, 0)));
extern int waddch(WINDOW *, const chtype);
extern int waddchnstr(WINDOW *, const chtype *, int);
extern int waddchstr(WINDOW *, const chtype *);
extern int waddnstr(WINDOW *, const char *, int);
extern int waddstr(WINDOW *, const char *);
extern int wattron(WINDOW *, int);
extern int wattroff(WINDOW *, int);
extern int wattrset(WINDOW *, int);
extern int wattr_get(WINDOW *, attr_t *, short *, void *);
extern int wattr_on(WINDOW *, attr_t, void *);
extern int wattr_off(WINDOW *, attr_t, void *);
extern int wattr_set(WINDOW *, attr_t, short, void *);
extern int wbkgd(WINDOW *, chtype);
extern void wbkgdset(WINDOW *, chtype);
extern int wborder(WINDOW *, chtype, chtype, chtype, chtype, chtype, chtype,
                   chtype, chtype);
extern int wchgat(WINDOW *, int, attr_t, short, const void *);
extern int wclear(WINDOW *);
extern int wclrtobot(WINDOW *);
extern int wclrtoeol(WINDOW *);
extern int wcolor_set(WINDOW *, short, void *);
extern void wcursyncup(WINDOW *);
extern int wdelch(WINDOW *);
extern int wdeleteln(WINDOW *);
extern int wechochar(WINDOW *, const chtype);
extern int werase(WINDOW *);
extern int wgetch(WINDOW *);
extern int wgetnstr(WINDOW *, char *, int);
extern int wgetstr(WINDOW *, char *);
extern int whline(WINDOW *, chtype, int);
extern chtype winch(WINDOW *);
extern int winchnstr(WINDOW *, chtype *, int);
extern int winchstr(WINDOW *, chtype *);
extern int winnstr(WINDOW *, char *, int);
extern int winsch(WINDOW *, chtype);
extern int winsdelln(WINDOW *, int);
extern int winsertln(WINDOW *);
extern int winsnstr(WINDOW *, const char *, int);
extern int winsstr(WINDOW *, const char *);
extern int winstr(WINDOW *, char *);
extern int wmove(WINDOW *, int, int);
extern int wnoutrefresh(WINDOW *);
extern int wprintw(WINDOW *, const char *, ...)
    __attribute__((format(printf, 2, 3)));
extern int wredrawln(WINDOW *, int, int);
extern int wrefresh(WINDOW *);
extern int wscanw(WINDOW *, const char *, ...)
    __attribute__((format(scanf, 2, 3)));
extern int wscrl(WINDOW *, int);
extern int wsetscrreg(WINDOW *, int, int);
extern int wstandout(WINDOW *);
extern int wstandend(WINDOW *);
extern void wsyncdown(WINDOW *);
extern void wsyncup(WINDOW *);
extern void wtimeout(WINDOW *, int);
extern int wtouchln(WINDOW *, int, int, int);
extern int wvline(WINDOW *, chtype, int);
extern int tigetflag(const char *);
extern int tigetnum(const char *);
extern char *tigetstr(const char *);
extern int putp(const char *);
extern char *tparm(const char *, ...);
extern char *tiparm(const char *, ...);
extern char *tiparm_s(int, int, const char *, ...);
extern int tiscan_s(int *, int *, const char *);
extern int getattrs(const WINDOW *);
extern int getcurx(const WINDOW *);
extern int getcury(const WINDOW *);
extern int getbegx(const WINDOW *);
extern int getbegy(const WINDOW *);
extern int getmaxx(const WINDOW *);
extern int getmaxy(const WINDOW *);
extern int getparx(const WINDOW *);
extern int getpary(const WINDOW *);
typedef int (*NCURSES_WINDOW_CB)(WINDOW *, void *);
typedef int (*NCURSES_SCREEN_CB)(SCREEN *, void *);
extern int alloc_pair(int, int);
extern int assume_default_colors(int, int);
extern const char *curses_version(void);
extern int define_key(const char *, int);
extern int extended_color_content(int, int *, int *, int *);
extern int extended_pair_content(int, int *, int *);
extern int extended_slk_color(int);
extern int find_pair(int, int);
extern int free_pair(int);
extern int get_escdelay(void);
extern int init_extended_color(int, int, int, int);
extern int init_extended_pair(int, int, int);
extern int is_cbreak(void);
extern int is_echo(void);
extern int is_nl(void);
extern int is_raw(void);
extern _Bool is_term_resized(int, int);
extern int key_defined(const char *);
extern char *keybound(int, int);
extern int keyok(int, _Bool);
extern void nofilter(void);
extern void reset_color_pairs(void);
extern int resize_term(int, int);
extern int resizeterm(int, int);
extern int set_escdelay(int);
extern int set_tabsize(int);
extern int use_default_colors(void);
extern int use_legacy_coding(int);
extern int use_screen(SCREEN *, NCURSES_SCREEN_CB, void *);
extern int use_window(WINDOW *, NCURSES_WINDOW_CB, void *);
extern int wresize(WINDOW *, int, int);
extern int use_extended_names(_Bool);
extern WINDOW *wgetparent(const WINDOW *);
extern _Bool is_cleared(const WINDOW *);
extern _Bool is_idcok(const WINDOW *);
extern _Bool is_idlok(const WINDOW *);
extern _Bool is_immedok(const WINDOW *);
extern _Bool is_keypad(const WINDOW *);
extern _Bool is_leaveok(const WINDOW *);
extern _Bool is_nodelay(const WINDOW *);
extern _Bool is_notimeout(const WINDOW *);
extern _Bool is_pad(const WINDOW *);
extern _Bool is_scrollok(const WINDOW *);
extern _Bool is_subwin(const WINDOW *);
extern _Bool is_syncok(const WINDOW *);
extern int wgetdelay(const WINDOW *);
extern int wgetscrreg(const WINDOW *, int *, int *);
typedef int (*NCURSES_OUTC_sp)(SCREEN *, int);
extern SCREEN *new_prescr(void);
extern int baudrate_sp(SCREEN *);
extern int beep_sp(SCREEN *);
extern _Bool can_change_color_sp(SCREEN *);
extern int cbreak_sp(SCREEN *);
extern int curs_set_sp(SCREEN *, int);
extern int color_content_sp(SCREEN *, short, short *, short *, short *);
extern int def_prog_mode_sp(SCREEN *);
extern int def_shell_mode_sp(SCREEN *);
extern int delay_output_sp(SCREEN *, int);
extern int doupdate_sp(SCREEN *);
extern int echo_sp(SCREEN *);
extern int endwin_sp(SCREEN *);
extern char erasechar_sp(SCREEN *);
extern void filter_sp(SCREEN *);
extern int flash_sp(SCREEN *);
extern int flushinp_sp(SCREEN *);
extern WINDOW *getwin_sp(SCREEN *, FILE *);
extern int halfdelay_sp(SCREEN *, int);
extern _Bool has_colors_sp(SCREEN *);
extern _Bool has_ic_sp(SCREEN *);
extern _Bool has_il_sp(SCREEN *);
extern int init_color_sp(SCREEN *, short, short, short, short);
extern int init_pair_sp(SCREEN *, short, short, short);
extern int intrflush_sp(SCREEN *, WINDOW *, _Bool);
extern _Bool isendwin_sp(SCREEN *);
extern const char *keyname_sp(SCREEN *, int);
extern char killchar_sp(SCREEN *);
extern char *longname_sp(SCREEN *);
extern int mvcur_sp(SCREEN *, int, int, int, int);
extern int napms_sp(SCREEN *, int);
extern WINDOW *newpad_sp(SCREEN *, int, int);
extern SCREEN *newterm_sp(SCREEN *, const char *, FILE *, FILE *);
extern WINDOW *newwin_sp(SCREEN *, int, int, int, int);
extern int nl_sp(SCREEN *);
extern int nocbreak_sp(SCREEN *);
extern int noecho_sp(SCREEN *);
extern int nonl_sp(SCREEN *);
extern void noqiflush_sp(SCREEN *);
extern int noraw_sp(SCREEN *);
extern int pair_content_sp(SCREEN *, short, short *, short *);
extern void qiflush_sp(SCREEN *);
extern int raw_sp(SCREEN *);
extern int reset_prog_mode_sp(SCREEN *);
extern int reset_shell_mode_sp(SCREEN *);
extern int resetty_sp(SCREEN *);
extern int ripoffline_sp(SCREEN *, int, int (*)(WINDOW *, int));
extern int savetty_sp(SCREEN *);
extern int scr_init_sp(SCREEN *, const char *);
extern int scr_restore_sp(SCREEN *, const char *);
extern int scr_set_sp(SCREEN *, const char *);
extern int slk_attroff_sp(SCREEN *, const chtype);
extern int slk_attron_sp(SCREEN *, const chtype);
extern int slk_attrset_sp(SCREEN *, const chtype);
extern attr_t slk_attr_sp(SCREEN *);
extern int slk_attr_set_sp(SCREEN *, const attr_t, short, void *);
extern int slk_clear_sp(SCREEN *);
extern int slk_color_sp(SCREEN *, short);
extern int slk_init_sp(SCREEN *, int);
extern char *slk_label_sp(SCREEN *, int);
extern int slk_noutrefresh_sp(SCREEN *);
extern int slk_refresh_sp(SCREEN *);
extern int slk_restore_sp(SCREEN *);
extern int slk_set_sp(SCREEN *, int, const char *, int);
extern int slk_touch_sp(SCREEN *);
extern int start_color_sp(SCREEN *);
extern chtype termattrs_sp(SCREEN *);
extern char *termname_sp(SCREEN *);
extern int typeahead_sp(SCREEN *, int);
extern int ungetch_sp(SCREEN *, int);
extern void use_env_sp(SCREEN *, _Bool);
extern void use_tioctl_sp(SCREEN *, _Bool);
extern int vidattr_sp(SCREEN *, chtype);
extern int vidputs_sp(SCREEN *, chtype, NCURSES_OUTC_sp);
extern int alloc_pair_sp(SCREEN *, int, int);
extern int assume_default_colors_sp(SCREEN *, int, int);
extern int define_key_sp(SCREEN *, const char *, int);
extern int extended_color_content_sp(SCREEN *, int, int *, int *, int *);
extern int extended_pair_content_sp(SCREEN *, int, int *, int *);
extern int extended_slk_color_sp(SCREEN *, int);
extern int find_pair_sp(SCREEN *, int, int);
extern int free_pair_sp(SCREEN *, int);
extern int get_escdelay_sp(SCREEN *);
extern int init_extended_color_sp(SCREEN *, int, int, int, int);
extern int init_extended_pair_sp(SCREEN *, int, int, int);
extern int is_cbreak_sp(SCREEN *);
extern int is_echo_sp(SCREEN *);
extern int is_nl_sp(SCREEN *);
extern int is_raw_sp(SCREEN *);
extern _Bool is_term_resized_sp(SCREEN *, int, int);
extern int key_defined_sp(SCREEN *, const char *);
extern char *keybound_sp(SCREEN *, int, int);
extern int keyok_sp(SCREEN *, int, _Bool);
extern void nofilter_sp(SCREEN *);
extern void reset_color_pairs_sp(SCREEN *);
extern int resize_term_sp(SCREEN *, int, int);
extern int resizeterm_sp(SCREEN *, int, int);
extern int set_escdelay_sp(SCREEN *, int);
extern int set_tabsize_sp(SCREEN *, int);
extern int use_default_colors_sp(SCREEN *);
extern int use_legacy_coding_sp(SCREEN *, int);
extern WINDOW *curscr;
extern WINDOW *newscr;
extern WINDOW *stdscr;
extern char ttytype[];
extern int COLORS;
extern int COLOR_PAIRS;
extern int COLS;
extern int ESCDELAY;
extern int LINES;
extern int TABSIZE;
extern cchar_t *_nc_wacs;
extern int add_wch(const cchar_t *);
extern int add_wchnstr(const cchar_t *, int);
extern int add_wchstr(const cchar_t *);
extern int addnwstr(const wchar_t *, int);
extern int addwstr(const wchar_t *);
extern int bkgrnd(const cchar_t *);
extern void bkgrndset(const cchar_t *);
extern int border_set(const cchar_t *, const cchar_t *, const cchar_t *,
                      const cchar_t *, const cchar_t *, const cchar_t *,
                      const cchar_t *, const cchar_t *);
extern int box_set(WINDOW *, const cchar_t *, const cchar_t *);
extern int echo_wchar(const cchar_t *);
extern int erasewchar(wchar_t *);
extern int get_wch(wint_t *);
extern int get_wstr(wint_t *);
extern int getbkgrnd(cchar_t *);
extern int getcchar(const cchar_t *, wchar_t *, attr_t *, short *, void *);
extern int getn_wstr(wint_t *, int);
extern int hline_set(const cchar_t *, int);
extern int in_wch(cchar_t *);
extern int in_wchnstr(cchar_t *, int);
extern int in_wchstr(cchar_t *);
extern int innwstr(wchar_t *, int);
extern int ins_nwstr(const wchar_t *, int);
extern int ins_wch(const cchar_t *);
extern int ins_wstr(const wchar_t *);
extern int inwstr(wchar_t *);
extern const char *key_name(wchar_t);
extern int killwchar(wchar_t *);
extern int mvadd_wch(int, int, const cchar_t *);
extern int mvadd_wchnstr(int, int, const cchar_t *, int);
extern int mvadd_wchstr(int, int, const cchar_t *);
extern int mvaddnwstr(int, int, const wchar_t *, int);
extern int mvaddwstr(int, int, const wchar_t *);
extern int mvget_wch(int, int, wint_t *);
extern int mvget_wstr(int, int, wint_t *);
extern int mvgetn_wstr(int, int, wint_t *, int);
extern int mvhline_set(int, int, const cchar_t *, int);
extern int mvin_wch(int, int, cchar_t *);
extern int mvin_wchnstr(int, int, cchar_t *, int);
extern int mvin_wchstr(int, int, cchar_t *);
extern int mvinnwstr(int, int, wchar_t *, int);
extern int mvins_nwstr(int, int, const wchar_t *, int);
extern int mvins_wch(int, int, const cchar_t *);
extern int mvins_wstr(int, int, const wchar_t *);
extern int mvinwstr(int, int, wchar_t *);
extern int mvvline_set(int, int, const cchar_t *, int);
extern int mvwadd_wch(WINDOW *, int, int, const cchar_t *);
extern int mvwadd_wchnstr(WINDOW *, int, int, const cchar_t *, int);
extern int mvwadd_wchstr(WINDOW *, int, int, const cchar_t *);
extern int mvwaddnwstr(WINDOW *, int, int, const wchar_t *, int);
extern int mvwaddwstr(WINDOW *, int, int, const wchar_t *);
extern int mvwget_wch(WINDOW *, int, int, wint_t *);
extern int mvwget_wstr(WINDOW *, int, int, wint_t *);
extern int mvwgetn_wstr(WINDOW *, int, int, wint_t *, int);
extern int mvwhline_set(WINDOW *, int, int, const cchar_t *, int);
extern int mvwin_wch(WINDOW *, int, int, cchar_t *);
extern int mvwin_wchnstr(WINDOW *, int, int, cchar_t *, int);
extern int mvwin_wchstr(WINDOW *, int, int, cchar_t *);
extern int mvwinnwstr(WINDOW *, int, int, wchar_t *, int);
extern int mvwins_nwstr(WINDOW *, int, int, const wchar_t *, int);
extern int mvwins_wch(WINDOW *, int, int, const cchar_t *);
extern int mvwins_wstr(WINDOW *, int, int, const wchar_t *);
extern int mvwinwstr(WINDOW *, int, int, wchar_t *);
extern int mvwvline_set(WINDOW *, int, int, const cchar_t *, int);
extern int pecho_wchar(WINDOW *, const cchar_t *);
extern int setcchar(cchar_t *, const wchar_t *, const attr_t, short,
                    const void *);
extern int slk_wset(int, const wchar_t *, int);
extern attr_t term_attrs(void);
extern int unget_wch(const wchar_t);
extern int vid_attr(attr_t, short, void *);
extern int vid_puts(attr_t, short, void *, NCURSES_OUTC);
extern int vline_set(const cchar_t *, int);
extern int wadd_wch(WINDOW *, const cchar_t *);
extern int wadd_wchnstr(WINDOW *, const cchar_t *, int);
extern int wadd_wchstr(WINDOW *, const cchar_t *);
extern int waddnwstr(WINDOW *, const wchar_t *, int);
extern int waddwstr(WINDOW *, const wchar_t *);
extern int wbkgrnd(WINDOW *, const cchar_t *);
extern void wbkgrndset(WINDOW *, const cchar_t *);
extern int wborder_set(WINDOW *, const cchar_t *, const cchar_t *,
                       const cchar_t *, const cchar_t *, const cchar_t *,
                       const cchar_t *, const cchar_t *, const cchar_t *);
extern int wecho_wchar(WINDOW *, const cchar_t *);
extern int wget_wch(WINDOW *, wint_t *);
extern int wget_wstr(WINDOW *, wint_t *);
extern int wgetbkgrnd(WINDOW *, cchar_t *);
extern int wgetn_wstr(WINDOW *, wint_t *, int);
extern int whline_set(WINDOW *, const cchar_t *, int);
extern int win_wch(WINDOW *, cchar_t *);
extern int win_wchnstr(WINDOW *, cchar_t *, int);
extern int win_wchstr(WINDOW *, cchar_t *);
extern int winnwstr(WINDOW *, wchar_t *, int);
extern int wins_nwstr(WINDOW *, const wchar_t *, int);
extern int wins_wch(WINDOW *, const cchar_t *);
extern int wins_wstr(WINDOW *, const wchar_t *);
extern int winwstr(WINDOW *, wchar_t *);
extern wchar_t *wunctrl(cchar_t *);
extern int wvline_set(WINDOW *, const cchar_t *, int);
extern attr_t term_attrs_sp(SCREEN *);
extern int erasewchar_sp(SCREEN *, wchar_t *);
extern int killwchar_sp(SCREEN *, wchar_t *);
extern int unget_wch_sp(SCREEN *, const wchar_t);
extern int vid_attr_sp(SCREEN *, attr_t, short, void *);
extern int vid_puts_sp(SCREEN *, attr_t, short, void *, NCURSES_OUTC_sp);
extern wchar_t *wunctrl_sp(SCREEN *, cchar_t *);
typedef struct {
  short id;
  int x, y, z;
  mmask_t bstate;
} MEVENT;
extern _Bool has_mouse(void);
extern int getmouse(MEVENT *);
extern int ungetmouse(MEVENT *);
extern mmask_t mousemask(mmask_t, mmask_t *);
extern _Bool wenclose(const WINDOW *, int, int);
extern int mouseinterval(int);
extern _Bool wmouse_trafo(const WINDOW *, int *, int *, _Bool);
extern _Bool mouse_trafo(int *, int *, _Bool);
extern _Bool has_mouse_sp(SCREEN *);
extern int getmouse_sp(SCREEN *, MEVENT *);
extern int ungetmouse_sp(SCREEN *, MEVENT *);
extern mmask_t mousemask_sp(SCREEN *, mmask_t, mmask_t *);
extern int mouseinterval_sp(SCREEN *, int);
extern int mcprint(char *, int);
extern int has_key(int);
extern int has_key_sp(SCREEN *, int);
extern int mcprint_sp(SCREEN *, char *, int);
extern void _tracef(const char *, ...) __attribute__((format(printf, 1, 2)));
extern char *_traceattr(attr_t);
extern char *_traceattr2(int, chtype);
extern char *_tracechar(int);
extern char *_tracechtype(chtype);
extern char *_tracechtype2(int, chtype);
extern char *_tracecchar_t(const cchar_t *);
extern char *_tracecchar_t2(int, const cchar_t *);
extern void trace(const unsigned) __attribute__((deprecated));
extern unsigned curses_trace(const unsigned);
extern void exit_curses(int);
extern const char *unctrl(chtype);
extern const char *unctrl_sp(SCREEN *, chtype);

typedef struct {
  int quot;
  int rem;
} div_t;
typedef struct {
  long int quot;
  long int rem;
} ldiv_t;
__extension__ typedef struct {
  long long int quot;
  long long int rem;
} lldiv_t;
extern size_t __ctype_get_mb_cur_max(void)
    __attribute__((__nothrow__, __leaf__));
extern double atof(const char *__nptr) __attribute__((__nothrow__, __leaf__))
__attribute__((__pure__)) __attribute__((__nonnull__(1)));
extern int atoi(const char *__nptr) __attribute__((__nothrow__, __leaf__))
__attribute__((__pure__)) __attribute__((__nonnull__(1)));
extern long int atol(const char *__nptr) __attribute__((__nothrow__, __leaf__))
__attribute__((__pure__)) __attribute__((__nonnull__(1)));
__extension__ extern long long int atoll(const char *__nptr)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1)));
extern double strtod(const char *__restrict __nptr, char **__restrict __endptr)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern float strtof(const char *__restrict __nptr, char **__restrict __endptr)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern long double strtold(const char *__restrict __nptr,
                           char **__restrict __endptr)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern long int strtol(const char *__restrict __nptr,
                       char **__restrict __endptr, int __base)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern unsigned long int strtoul(const char *__restrict __nptr,
                                 char **__restrict __endptr, int __base)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
__extension__ extern long long int
strtoll(const char *__restrict __nptr, char **__restrict __endptr, int __base)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
__extension__ extern unsigned long long int
strtoull(const char *__restrict __nptr, char **__restrict __endptr, int __base)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern char *l64a(long int __n) __attribute__((__nothrow__, __leaf__));
extern long int a64l(const char *__s) __attribute__((__nothrow__, __leaf__))
__attribute__((__pure__)) __attribute__((__nonnull__(1)));

typedef __ino_t ino_t;
typedef __dev_t dev_t;
typedef __gid_t gid_t;
typedef __mode_t mode_t;
typedef __nlink_t nlink_t;
typedef __uid_t uid_t;
typedef __pid_t pid_t;
typedef __id_t id_t;
typedef __key_t key_t;
typedef __clock_t clock_t;
typedef __clockid_t clockid_t;
typedef __time_t time_t;
typedef __timer_t timer_t;
typedef __useconds_t useconds_t;
typedef __suseconds_t suseconds_t;
typedef __uint8_t u_int8_t;
typedef __uint16_t u_int16_t;
typedef __uint32_t u_int32_t;
typedef __uint64_t u_int64_t;
typedef int register_t __attribute__((__mode__(__word__)));
typedef __blksize_t blksize_t;
typedef __blkcnt_t blkcnt_t;
typedef __fsblkcnt_t fsblkcnt_t;
typedef __fsfilcnt_t fsfilcnt_t;
typedef union {
  __extension__ unsigned long long int __value64;
  struct {
    unsigned int __low;
    unsigned int __high;
  } __value32;
} __atomic_wide_counter;
typedef struct __pthread_internal_list {
  struct __pthread_internal_list *__prev;
  struct __pthread_internal_list *__next;
} __pthread_list_t;
typedef struct __pthread_internal_slist {
  struct __pthread_internal_slist *__next;
} __pthread_slist_t;
struct __pthread_mutex_s {
  int __lock;
  unsigned int __count;
  int __owner;
  unsigned int __nusers;
  int __kind;
  short __spins;
  short __elision;
  __pthread_list_t __list;
};
struct __pthread_rwlock_arch_t {
  unsigned int __readers;
  unsigned int __writers;
  unsigned int __wrphase_futex;
  unsigned int __writers_futex;
  unsigned int __pad3;
  unsigned int __pad4;
  int __cur_writer;
  int __shared;
  signed char __rwelision;
  unsigned char __pad1[7];
  unsigned long int __pad2;
  unsigned int __flags;
};
struct __pthread_cond_s {
  __atomic_wide_counter __wseq;
  __atomic_wide_counter __g1_start;
  unsigned int __g_size[2];
  unsigned int __g1_orig_size;
  unsigned int __wrefs;
  unsigned int __g_signals[2];
  unsigned int __unused_initialized_1;
  unsigned int __unused_initialized_2;
};
typedef unsigned int __tss_t;
typedef unsigned long int __thrd_t;
typedef struct {
  int __data;
} __once_flag;
typedef unsigned long int pthread_t;
typedef union {
  char __size[4];
  int __align;
} pthread_mutexattr_t;
typedef union {
  char __size[4];
  int __align;
} pthread_condattr_t;
typedef unsigned int pthread_key_t;
typedef int pthread_once_t;
union pthread_attr_t {
  char __size[56];
  long int __align;
};
typedef union pthread_attr_t pthread_attr_t;
typedef union {
  struct __pthread_mutex_s __data;
  char __size[40];
  long int __align;
} pthread_mutex_t;
typedef union {
  struct __pthread_cond_s __data;
  char __size[48];
  __extension__ long long int __align;
} pthread_cond_t;
typedef union {
  struct __pthread_rwlock_arch_t __data;
  char __size[56];
  long int __align;
} pthread_rwlock_t;
typedef union {
  char __size[8];
  long int __align;
} pthread_rwlockattr_t;
typedef volatile int pthread_spinlock_t;
typedef union {
  char __size[32];
  long int __align;
} pthread_barrier_t;
typedef union {
  char __size[4];
  int __align;
} pthread_barrierattr_t;

extern long int random(void) __attribute__((__nothrow__, __leaf__));
extern void srandom(unsigned int __seed) __attribute__((__nothrow__, __leaf__));
extern char *initstate(unsigned int __seed, char *__statebuf, size_t __statelen)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern char *setstate(char *__statebuf) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int rand(void) __attribute__((__nothrow__, __leaf__));
extern void srand(unsigned int __seed) __attribute__((__nothrow__, __leaf__));
extern int rand_r(unsigned int *__seed) __attribute__((__nothrow__, __leaf__));
extern double drand48(void) __attribute__((__nothrow__, __leaf__));
extern double erand48(unsigned short int __xsubi[3])
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern long int lrand48(void) __attribute__((__nothrow__, __leaf__));
extern long int nrand48(unsigned short int __xsubi[3])
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern long int mrand48(void) __attribute__((__nothrow__, __leaf__));
extern long int jrand48(unsigned short int __xsubi[3])
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern void srand48(long int __seedval) __attribute__((__nothrow__, __leaf__));
extern unsigned short int *seed48(unsigned short int __seed16v[3])
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern void lcong48(unsigned short int __param[7])
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern void *malloc(size_t __size) __attribute__((__nothrow__, __leaf__))
__attribute__((__malloc__)) __attribute__((__alloc_size__(1)));
extern void *calloc(size_t __nmemb, size_t __size)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__malloc__))
    __attribute__((__alloc_size__(1, 2)));
extern void *realloc(void *__ptr, size_t __size)
    __attribute__((__nothrow__, __leaf__))
    __attribute__((__warn_unused_result__)) __attribute__((__alloc_size__(2)));
extern void free(void *__ptr) __attribute__((__nothrow__, __leaf__));
extern int posix_memalign(void **__memptr, size_t __alignment, size_t __size)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern void abort(void) __attribute__((__nothrow__, __leaf__))
__attribute__((__noreturn__)) __attribute__((__cold__));
extern int atexit(void (*__func)(void)) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern void exit(int __status) __attribute__((__nothrow__, __leaf__))
__attribute__((__noreturn__));
extern void _Exit(int __status) __attribute__((__nothrow__, __leaf__))
__attribute__((__noreturn__));
extern char *getenv(const char *__name) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int putenv(char *__string) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int setenv(const char *__name, const char *__value, int __replace)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern int unsetenv(const char *__name) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int mkstemp(char *__template) __attribute__((__nonnull__(1)));
extern char *mkdtemp(char *__template) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int system(const char *__command);
extern char *realpath(const char *__restrict __name,
                      char *__restrict __resolved)
    __attribute__((__nothrow__, __leaf__));
typedef int (*__compar_fn_t)(const void *, const void *);
extern void *bsearch(const void *__key, const void *__base, size_t __nmemb,
                     size_t __size, __compar_fn_t __compar)
    __attribute__((__nonnull__(1, 2, 5)));
extern void qsort(void *__base, size_t __nmemb, size_t __size,
                  __compar_fn_t __compar) __attribute__((__nonnull__(1, 4)));
extern int abs(int __x) __attribute__((__nothrow__, __leaf__))
__attribute__((__const__));
extern long int labs(long int __x) __attribute__((__nothrow__, __leaf__))
__attribute__((__const__));
__extension__ extern long long int llabs(long long int __x)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__const__));
extern div_t div(int __numer, int __denom)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__const__));
extern ldiv_t ldiv(long int __numer, long int __denom)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__const__));
__extension__ extern lldiv_t lldiv(long long int __numer, long long int __denom)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__const__));
extern int mblen(const char *__s, size_t __n)
    __attribute__((__nothrow__, __leaf__));
extern int mbtowc(wchar_t *__restrict __pwc, const char *__restrict __s,
                  size_t __n) __attribute__((__nothrow__, __leaf__));
extern int wctomb(char *__s, wchar_t __wchar)
    __attribute__((__nothrow__, __leaf__));
extern size_t mbstowcs(wchar_t *__restrict __pwcs, const char *__restrict __s,
                       size_t __n) __attribute__((__nothrow__, __leaf__))
__attribute__((__access__(__read_only__, 2)));
extern size_t wcstombs(char *__restrict __s, const wchar_t *__restrict __pwcs,
                       size_t __n) __attribute__((__nothrow__, __leaf__))
__attribute__((__access__(__write_only__, 1, 3)))
__attribute__((__access__(__read_only__, 2)));
extern int getsubopt(char **__restrict __optionp,
                     char *const *__restrict __tokens,
                     char **__restrict __valuep)
    __attribute__((__nothrow__, __leaf__))
    __attribute__((__nonnull__(1, 2, 3)));
extern int posix_openpt(int __oflag);
extern int grantpt(int __fd) __attribute__((__nothrow__, __leaf__));
extern int unlockpt(int __fd) __attribute__((__nothrow__, __leaf__));
extern char *ptsname(int __fd) __attribute__((__nothrow__, __leaf__));

extern void *memcpy(void *__restrict __dest, const void *__restrict __src,
                    size_t __n) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1, 2)));
extern void *memmove(void *__dest, const void *__src, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern void *memccpy(void *__restrict __dest, const void *__restrict __src,
                     int __c, size_t __n) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1, 2)))
__attribute__((__access__(__write_only__, 1, 4)));
extern void *memset(void *__s, int __c, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int memcmp(const void *__s1, const void *__s2, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));
extern int __memcmpeq(const void *__s1, const void *__s2, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));
extern void *memchr(const void *__s, int __c, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1)));
extern char *strcpy(char *__restrict __dest, const char *__restrict __src)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern char *strncpy(char *__restrict __dest, const char *__restrict __src,
                     size_t __n) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1, 2)));
extern char *strcat(char *__restrict __dest, const char *__restrict __src)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern char *strncat(char *__restrict __dest, const char *__restrict __src,
                     size_t __n) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1, 2)));
extern int strcmp(const char *__s1, const char *__s2)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));
extern int strncmp(const char *__s1, const char *__s2, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));
extern int strcoll(const char *__s1, const char *__s2)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));
extern size_t strxfrm(char *__restrict __dest, const char *__restrict __src,
                      size_t __n) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(2)))
__attribute__((__access__(__write_only__, 1, 3)));
extern int strcoll_l(const char *__s1, const char *__s2, locale_t __l)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2, 3)));
extern size_t strxfrm_l(char *__dest, const char *__src, size_t __n,
                        locale_t __l) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(2, 4)))
__attribute__((__access__(__write_only__, 1, 3)));
extern char *strdup(const char *__s) __attribute__((__nothrow__, __leaf__))
__attribute__((__malloc__)) __attribute__((__nonnull__(1)));
extern char *strndup(const char *__string, size_t __n)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__malloc__))
    __attribute__((__nonnull__(1)));
extern char *strchr(const char *__s, int __c)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1)));
extern char *strrchr(const char *__s, int __c)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1)));
extern size_t strcspn(const char *__s, const char *__reject)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));
extern size_t strspn(const char *__s, const char *__accept)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));
extern char *strpbrk(const char *__s, const char *__accept)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));
extern char *strstr(const char *__haystack, const char *__needle)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));
extern char *strtok(char *__restrict __s, const char *__restrict __delim)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern char *__strtok_r(char *__restrict __s, const char *__restrict __delim,
                        char **__restrict __save_ptr)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2, 3)));
extern char *strtok_r(char *__restrict __s, const char *__restrict __delim,
                      char **__restrict __save_ptr)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2, 3)));
extern size_t strlen(const char *__s) __attribute__((__nothrow__, __leaf__))
__attribute__((__pure__)) __attribute__((__nonnull__(1)));
extern size_t strnlen(const char *__string, size_t __maxlen)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1)));
extern char *strerror(int __errnum) __attribute__((__nothrow__, __leaf__));
extern int strerror_r(int __errnum, char *__buf,
                      size_t __buflen) __asm__(""
                                               "__xpg_strerror_r")
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)))
    __attribute__((__access__(__write_only__, 2, 3)));
extern char *strerror_l(int __errnum, locale_t __l)
    __attribute__((__nothrow__, __leaf__));
extern char *strsignal(int __sig) __attribute__((__nothrow__, __leaf__));
extern char *__stpcpy(char *__restrict __dest, const char *__restrict __src)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern char *stpcpy(char *__restrict __dest, const char *__restrict __src)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern char *__stpncpy(char *__restrict __dest, const char *__restrict __src,
                       size_t __n) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1, 2)));
extern char *stpncpy(char *__restrict __dest, const char *__restrict __src,
                     size_t __n) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1, 2)));

typedef __socklen_t socklen_t;
extern int access(const char *__name, int __type)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int faccessat(int __fd, const char *__file, int __type, int __flag)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern __off_t lseek(int __fd, __off_t __offset, int __whence)
    __attribute__((__nothrow__, __leaf__));
extern int close(int __fd);
extern ssize_t read(int __fd, void *__buf, size_t __nbytes)
    __attribute__((__access__(__write_only__, 2, 3)));
extern ssize_t write(int __fd, const void *__buf, size_t __n)
    __attribute__((__access__(__read_only__, 2, 3)));
extern ssize_t pread(int __fd, void *__buf, size_t __nbytes, __off_t __offset)
    __attribute__((__access__(__write_only__, 2, 3)));
extern ssize_t pwrite(int __fd, const void *__buf, size_t __n, __off_t __offset)
    __attribute__((__access__(__read_only__, 2, 3)));
extern int pipe(int __pipedes[2]) __attribute__((__nothrow__, __leaf__));
extern unsigned int alarm(unsigned int __seconds)
    __attribute__((__nothrow__, __leaf__));
extern unsigned int sleep(unsigned int __seconds);
extern int pause(void);
extern int chown(const char *__file, __uid_t __owner, __gid_t __group)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int fchown(int __fd, __uid_t __owner, __gid_t __group)
    __attribute__((__nothrow__, __leaf__));
extern int lchown(const char *__file, __uid_t __owner, __gid_t __group)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int fchownat(int __fd, const char *__file, __uid_t __owner,
                    __gid_t __group, int __flag)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern int chdir(const char *__path) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int fchdir(int __fd) __attribute__((__nothrow__, __leaf__));
extern char *getcwd(char *__buf, size_t __size)
    __attribute__((__nothrow__, __leaf__));
extern int dup(int __fd) __attribute__((__nothrow__, __leaf__));
extern int dup2(int __fd, int __fd2) __attribute__((__nothrow__, __leaf__));
extern char **__environ;
extern int execve(const char *__path, char *const __argv[],
                  char *const __envp[]) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1, 2)));
extern int fexecve(int __fd, char *const __argv[], char *const __envp[])
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern int execv(const char *__path, char *const __argv[])
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern int execle(const char *__path, const char *__arg, ...)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern int execl(const char *__path, const char *__arg, ...)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern int execvp(const char *__file, char *const __argv[])
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern int execlp(const char *__file, const char *__arg, ...)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern int nice(int __inc) __attribute__((__nothrow__, __leaf__));
extern void _exit(int __status) __attribute__((__noreturn__));
enum {
  _PC_LINK_MAX,
  _PC_MAX_CANON,
  _PC_MAX_INPUT,
  _PC_NAME_MAX,
  _PC_PATH_MAX,
  _PC_PIPE_BUF,
  _PC_CHOWN_RESTRICTED,
  _PC_NO_TRUNC,
  _PC_VDISABLE,
  _PC_SYNC_IO,
  _PC_ASYNC_IO,
  _PC_PRIO_IO,
  _PC_SOCK_MAXBUF,
  _PC_FILESIZEBITS,
  _PC_REC_INCR_XFER_SIZE,
  _PC_REC_MAX_XFER_SIZE,
  _PC_REC_MIN_XFER_SIZE,
  _PC_REC_XFER_ALIGN,
  _PC_ALLOC_SIZE_MIN,
  _PC_SYMLINK_MAX,
  _PC_2_SYMLINKS
};
enum {
  _SC_ARG_MAX,
  _SC_CHILD_MAX,
  _SC_CLK_TCK,
  _SC_NGROUPS_MAX,
  _SC_OPEN_MAX,
  _SC_STREAM_MAX,
  _SC_TZNAME_MAX,
  _SC_JOB_CONTROL,
  _SC_SAVED_IDS,
  _SC_REALTIME_SIGNALS,
  _SC_PRIORITY_SCHEDULING,
  _SC_TIMERS,
  _SC_ASYNCHRONOUS_IO,
  _SC_PRIORITIZED_IO,
  _SC_SYNCHRONIZED_IO,
  _SC_FSYNC,
  _SC_MAPPED_FILES,
  _SC_MEMLOCK,
  _SC_MEMLOCK_RANGE,
  _SC_MEMORY_PROTECTION,
  _SC_MESSAGE_PASSING,
  _SC_SEMAPHORES,
  _SC_SHARED_MEMORY_OBJECTS,
  _SC_AIO_LISTIO_MAX,
  _SC_AIO_MAX,
  _SC_AIO_PRIO_DELTA_MAX,
  _SC_DELAYTIMER_MAX,
  _SC_MQ_OPEN_MAX,
  _SC_MQ_PRIO_MAX,
  _SC_VERSION,
  _SC_PAGESIZE,
  _SC_RTSIG_MAX,
  _SC_SEM_NSEMS_MAX,
  _SC_SEM_VALUE_MAX,
  _SC_SIGQUEUE_MAX,
  _SC_TIMER_MAX,
  _SC_BC_BASE_MAX,
  _SC_BC_DIM_MAX,
  _SC_BC_SCALE_MAX,
  _SC_BC_STRING_MAX,
  _SC_COLL_WEIGHTS_MAX,
  _SC_EQUIV_CLASS_MAX,
  _SC_EXPR_NEST_MAX,
  _SC_LINE_MAX,
  _SC_RE_DUP_MAX,
  _SC_CHARCLASS_NAME_MAX,
  _SC_2_VERSION,
  _SC_2_C_BIND,
  _SC_2_C_DEV,
  _SC_2_FORT_DEV,
  _SC_2_FORT_RUN,
  _SC_2_SW_DEV,
  _SC_2_LOCALEDEF,
  _SC_PII,
  _SC_PII_XTI,
  _SC_PII_SOCKET,
  _SC_PII_INTERNET,
  _SC_PII_OSI,
  _SC_POLL,
  _SC_SELECT,
  _SC_UIO_MAXIOV,
  _SC_IOV_MAX = _SC_UIO_MAXIOV,
  _SC_PII_INTERNET_STREAM,
  _SC_PII_INTERNET_DGRAM,
  _SC_PII_OSI_COTS,
  _SC_PII_OSI_CLTS,
  _SC_PII_OSI_M,
  _SC_T_IOV_MAX,
  _SC_THREADS,
  _SC_THREAD_SAFE_FUNCTIONS,
  _SC_GETGR_R_SIZE_MAX,
  _SC_GETPW_R_SIZE_MAX,
  _SC_LOGIN_NAME_MAX,
  _SC_TTY_NAME_MAX,
  _SC_THREAD_DESTRUCTOR_ITERATIONS,
  _SC_THREAD_KEYS_MAX,
  _SC_THREAD_STACK_MIN,
  _SC_THREAD_THREADS_MAX,
  _SC_THREAD_ATTR_STACKADDR,
  _SC_THREAD_ATTR_STACKSIZE,
  _SC_THREAD_PRIORITY_SCHEDULING,
  _SC_THREAD_PRIO_INHERIT,
  _SC_THREAD_PRIO_PROTECT,
  _SC_THREAD_PROCESS_SHARED,
  _SC_NPROCESSORS_CONF,
  _SC_NPROCESSORS_ONLN,
  _SC_PHYS_PAGES,
  _SC_AVPHYS_PAGES,
  _SC_ATEXIT_MAX,
  _SC_PASS_MAX,
  _SC_XOPEN_VERSION,
  _SC_XOPEN_XCU_VERSION,
  _SC_XOPEN_UNIX,
  _SC_XOPEN_CRYPT,
  _SC_XOPEN_ENH_I18N,
  _SC_XOPEN_SHM,
  _SC_2_CHAR_TERM,
  _SC_2_C_VERSION,
  _SC_2_UPE,
  _SC_XOPEN_XPG2,
  _SC_XOPEN_XPG3,
  _SC_XOPEN_XPG4,
  _SC_CHAR_BIT,
  _SC_CHAR_MAX,
  _SC_CHAR_MIN,
  _SC_INT_MAX,
  _SC_INT_MIN,
  _SC_LONG_BIT,
  _SC_WORD_BIT,
  _SC_MB_LEN_MAX,
  _SC_NZERO,
  _SC_SSIZE_MAX,
  _SC_SCHAR_MAX,
  _SC_SCHAR_MIN,
  _SC_SHRT_MAX,
  _SC_SHRT_MIN,
  _SC_UCHAR_MAX,
  _SC_UINT_MAX,
  _SC_ULONG_MAX,
  _SC_USHRT_MAX,
  _SC_NL_ARGMAX,
  _SC_NL_LANGMAX,
  _SC_NL_MSGMAX,
  _SC_NL_NMAX,
  _SC_NL_SETMAX,
  _SC_NL_TEXTMAX,
  _SC_XBS5_ILP32_OFF32,
  _SC_XBS5_ILP32_OFFBIG,
  _SC_XBS5_LP64_OFF64,
  _SC_XBS5_LPBIG_OFFBIG,
  _SC_XOPEN_LEGACY,
  _SC_XOPEN_REALTIME,
  _SC_XOPEN_REALTIME_THREADS,
  _SC_ADVISORY_INFO,
  _SC_BARRIERS,
  _SC_BASE,
  _SC_C_LANG_SUPPORT,
  _SC_C_LANG_SUPPORT_R,
  _SC_CLOCK_SELECTION,
  _SC_CPUTIME,
  _SC_THREAD_CPUTIME,
  _SC_DEVICE_IO,
  _SC_DEVICE_SPECIFIC,
  _SC_DEVICE_SPECIFIC_R,
  _SC_FD_MGMT,
  _SC_FIFO,
  _SC_PIPE,
  _SC_FILE_ATTRIBUTES,
  _SC_FILE_LOCKING,
  _SC_FILE_SYSTEM,
  _SC_MONOTONIC_CLOCK,
  _SC_MULTI_PROCESS,
  _SC_SINGLE_PROCESS,
  _SC_NETWORKING,
  _SC_READER_WRITER_LOCKS,
  _SC_SPIN_LOCKS,
  _SC_REGEXP,
  _SC_REGEX_VERSION,
  _SC_SHELL,
  _SC_SIGNALS,
  _SC_SPAWN,
  _SC_SPORADIC_SERVER,
  _SC_THREAD_SPORADIC_SERVER,
  _SC_SYSTEM_DATABASE,
  _SC_SYSTEM_DATABASE_R,
  _SC_TIMEOUTS,
  _SC_TYPED_MEMORY_OBJECTS,
  _SC_USER_GROUPS,
  _SC_USER_GROUPS_R,
  _SC_2_PBS,
  _SC_2_PBS_ACCOUNTING,
  _SC_2_PBS_LOCATE,
  _SC_2_PBS_MESSAGE,
  _SC_2_PBS_TRACK,
  _SC_SYMLOOP_MAX,
  _SC_STREAMS,
  _SC_2_PBS_CHECKPOINT,
  _SC_V6_ILP32_OFF32,
  _SC_V6_ILP32_OFFBIG,
  _SC_V6_LP64_OFF64,
  _SC_V6_LPBIG_OFFBIG,
  _SC_HOST_NAME_MAX,
  _SC_TRACE,
  _SC_TRACE_EVENT_FILTER,
  _SC_TRACE_INHERIT,
  _SC_TRACE_LOG,
  _SC_LEVEL1_ICACHE_SIZE,
  _SC_LEVEL1_ICACHE_ASSOC,
  _SC_LEVEL1_ICACHE_LINESIZE,
  _SC_LEVEL1_DCACHE_SIZE,
  _SC_LEVEL1_DCACHE_ASSOC,
  _SC_LEVEL1_DCACHE_LINESIZE,
  _SC_LEVEL2_CACHE_SIZE,
  _SC_LEVEL2_CACHE_ASSOC,
  _SC_LEVEL2_CACHE_LINESIZE,
  _SC_LEVEL3_CACHE_SIZE,
  _SC_LEVEL3_CACHE_ASSOC,
  _SC_LEVEL3_CACHE_LINESIZE,
  _SC_LEVEL4_CACHE_SIZE,
  _SC_LEVEL4_CACHE_ASSOC,
  _SC_LEVEL4_CACHE_LINESIZE,
  _SC_IPV6 = _SC_LEVEL1_ICACHE_SIZE + 50,
  _SC_RAW_SOCKETS,
  _SC_V7_ILP32_OFF32,
  _SC_V7_ILP32_OFFBIG,
  _SC_V7_LP64_OFF64,
  _SC_V7_LPBIG_OFFBIG,
  _SC_SS_REPL_MAX,
  _SC_TRACE_EVENT_NAME_MAX,
  _SC_TRACE_NAME_MAX,
  _SC_TRACE_SYS_MAX,
  _SC_TRACE_USER_EVENT_MAX,
  _SC_XOPEN_STREAMS,
  _SC_THREAD_ROBUST_PRIO_INHERIT,
  _SC_THREAD_ROBUST_PRIO_PROTECT,
  _SC_MINSIGSTKSZ,
  _SC_SIGSTKSZ
};
enum {
  _CS_PATH,
  _CS_V6_WIDTH_RESTRICTED_ENVS,
  _CS_GNU_LIBC_VERSION,
  _CS_GNU_LIBPTHREAD_VERSION,
  _CS_V5_WIDTH_RESTRICTED_ENVS,
  _CS_V7_WIDTH_RESTRICTED_ENVS,
  _CS_LFS_CFLAGS = 1000,
  _CS_LFS_LDFLAGS,
  _CS_LFS_LIBS,
  _CS_LFS_LINTFLAGS,
  _CS_LFS64_CFLAGS,
  _CS_LFS64_LDFLAGS,
  _CS_LFS64_LIBS,
  _CS_LFS64_LINTFLAGS,
  _CS_XBS5_ILP32_OFF32_CFLAGS = 1100,
  _CS_XBS5_ILP32_OFF32_LDFLAGS,
  _CS_XBS5_ILP32_OFF32_LIBS,
  _CS_XBS5_ILP32_OFF32_LINTFLAGS,
  _CS_XBS5_ILP32_OFFBIG_CFLAGS,
  _CS_XBS5_ILP32_OFFBIG_LDFLAGS,
  _CS_XBS5_ILP32_OFFBIG_LIBS,
  _CS_XBS5_ILP32_OFFBIG_LINTFLAGS,
  _CS_XBS5_LP64_OFF64_CFLAGS,
  _CS_XBS5_LP64_OFF64_LDFLAGS,
  _CS_XBS5_LP64_OFF64_LIBS,
  _CS_XBS5_LP64_OFF64_LINTFLAGS,
  _CS_XBS5_LPBIG_OFFBIG_CFLAGS,
  _CS_XBS5_LPBIG_OFFBIG_LDFLAGS,
  _CS_XBS5_LPBIG_OFFBIG_LIBS,
  _CS_XBS5_LPBIG_OFFBIG_LINTFLAGS,
  _CS_POSIX_V6_ILP32_OFF32_CFLAGS,
  _CS_POSIX_V6_ILP32_OFF32_LDFLAGS,
  _CS_POSIX_V6_ILP32_OFF32_LIBS,
  _CS_POSIX_V6_ILP32_OFF32_LINTFLAGS,
  _CS_POSIX_V6_ILP32_OFFBIG_CFLAGS,
  _CS_POSIX_V6_ILP32_OFFBIG_LDFLAGS,
  _CS_POSIX_V6_ILP32_OFFBIG_LIBS,
  _CS_POSIX_V6_ILP32_OFFBIG_LINTFLAGS,
  _CS_POSIX_V6_LP64_OFF64_CFLAGS,
  _CS_POSIX_V6_LP64_OFF64_LDFLAGS,
  _CS_POSIX_V6_LP64_OFF64_LIBS,
  _CS_POSIX_V6_LP64_OFF64_LINTFLAGS,
  _CS_POSIX_V6_LPBIG_OFFBIG_CFLAGS,
  _CS_POSIX_V6_LPBIG_OFFBIG_LDFLAGS,
  _CS_POSIX_V6_LPBIG_OFFBIG_LIBS,
  _CS_POSIX_V6_LPBIG_OFFBIG_LINTFLAGS,
  _CS_POSIX_V7_ILP32_OFF32_CFLAGS,
  _CS_POSIX_V7_ILP32_OFF32_LDFLAGS,
  _CS_POSIX_V7_ILP32_OFF32_LIBS,
  _CS_POSIX_V7_ILP32_OFF32_LINTFLAGS,
  _CS_POSIX_V7_ILP32_OFFBIG_CFLAGS,
  _CS_POSIX_V7_ILP32_OFFBIG_LDFLAGS,
  _CS_POSIX_V7_ILP32_OFFBIG_LIBS,
  _CS_POSIX_V7_ILP32_OFFBIG_LINTFLAGS,
  _CS_POSIX_V7_LP64_OFF64_CFLAGS,
  _CS_POSIX_V7_LP64_OFF64_LDFLAGS,
  _CS_POSIX_V7_LP64_OFF64_LIBS,
  _CS_POSIX_V7_LP64_OFF64_LINTFLAGS,
  _CS_POSIX_V7_LPBIG_OFFBIG_CFLAGS,
  _CS_POSIX_V7_LPBIG_OFFBIG_LDFLAGS,
  _CS_POSIX_V7_LPBIG_OFFBIG_LIBS,
  _CS_POSIX_V7_LPBIG_OFFBIG_LINTFLAGS,
  _CS_V6_ENV,
  _CS_V7_ENV
};
extern long int pathconf(const char *__path, int __name)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern long int fpathconf(int __fd, int __name)
    __attribute__((__nothrow__, __leaf__));
extern long int sysconf(int __name) __attribute__((__nothrow__, __leaf__));
extern size_t confstr(int __name, char *__buf, size_t __len)
    __attribute__((__nothrow__, __leaf__))
    __attribute__((__access__(__write_only__, 2, 3)));
extern __pid_t getpid(void) __attribute__((__nothrow__, __leaf__));
extern __pid_t getppid(void) __attribute__((__nothrow__, __leaf__));
extern __pid_t getpgrp(void) __attribute__((__nothrow__, __leaf__));
extern __pid_t __getpgid(__pid_t __pid) __attribute__((__nothrow__, __leaf__));
extern __pid_t getpgid(__pid_t __pid) __attribute__((__nothrow__, __leaf__));
extern int setpgid(__pid_t __pid, __pid_t __pgid)
    __attribute__((__nothrow__, __leaf__));
extern int setpgrp(void) __attribute__((__nothrow__, __leaf__));
extern __pid_t setsid(void) __attribute__((__nothrow__, __leaf__));
extern __pid_t getsid(__pid_t __pid) __attribute__((__nothrow__, __leaf__));
extern __uid_t getuid(void) __attribute__((__nothrow__, __leaf__));
extern __uid_t geteuid(void) __attribute__((__nothrow__, __leaf__));
extern __gid_t getgid(void) __attribute__((__nothrow__, __leaf__));
extern __gid_t getegid(void) __attribute__((__nothrow__, __leaf__));
extern int getgroups(int __size, __gid_t __list[])
    __attribute__((__nothrow__, __leaf__))
    __attribute__((__access__(__write_only__, 2, 1)));
extern int setuid(__uid_t __uid) __attribute__((__nothrow__, __leaf__));
extern int setreuid(__uid_t __ruid, __uid_t __euid)
    __attribute__((__nothrow__, __leaf__));
extern int seteuid(__uid_t __uid) __attribute__((__nothrow__, __leaf__));
extern int setgid(__gid_t __gid) __attribute__((__nothrow__, __leaf__));
extern int setregid(__gid_t __rgid, __gid_t __egid)
    __attribute__((__nothrow__, __leaf__));
extern int setegid(__gid_t __gid) __attribute__((__nothrow__, __leaf__));
extern __pid_t fork(void) __attribute__((__nothrow__));
extern char *ttyname(int __fd) __attribute__((__nothrow__, __leaf__));
extern int ttyname_r(int __fd, char *__buf, size_t __buflen)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)))
    __attribute__((__access__(__write_only__, 2, 3)));
extern int isatty(int __fd) __attribute__((__nothrow__, __leaf__));
extern int link(const char *__from, const char *__to)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern int linkat(int __fromfd, const char *__from, int __tofd,
                  const char *__to, int __flags)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2, 4)));
extern int symlink(const char *__from, const char *__to)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern ssize_t readlink(const char *__restrict __path, char *__restrict __buf,
                        size_t __len) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1, 2)))
__attribute__((__access__(__write_only__, 2, 3)));
extern int symlinkat(const char *__from, int __tofd, const char *__to)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 3)));
extern ssize_t readlinkat(int __fd, const char *__restrict __path,
                          char *__restrict __buf, size_t __len)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2, 3)))
    __attribute__((__access__(__write_only__, 3, 4)));
extern int unlink(const char *__name) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int unlinkat(int __fd, const char *__name, int __flag)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern int rmdir(const char *__path) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern __pid_t tcgetpgrp(int __fd) __attribute__((__nothrow__, __leaf__));
extern int tcsetpgrp(int __fd, __pid_t __pgrp_id)
    __attribute__((__nothrow__, __leaf__));
extern char *getlogin(void);
extern int getlogin_r(char *__name, size_t __name_len)
    __attribute__((__nonnull__(1)))
    __attribute__((__access__(__write_only__, 1, 2)));

extern char *optarg;
extern int optind;
extern int opterr;
extern int optopt;
extern int getopt(int ___argc, char *const *___argv, const char *__shortopts)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2, 3)));

extern int gethostname(char *__name, size_t __len)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)))
    __attribute__((__access__(__write_only__, 1, 2)));
extern int fsync(int __fd);
extern long int gethostid(void);
extern void sync(void) __attribute__((__nothrow__, __leaf__));
extern int truncate(const char *__file, __off_t __length)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int ftruncate(int __fd, __off_t __length)
    __attribute__((__nothrow__, __leaf__));
extern int lockf(int __fd, int __cmd, __off_t __len);
extern int fdatasync(int __fildes);
extern void swab(const void *__restrict __from, void *__restrict __to,
                 ssize_t __n) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1, 2)))
__attribute__((__access__(__read_only__, 1, 3)))
__attribute__((__access__(__write_only__, 2, 3)));

struct dirent {
  __ino_t d_ino;
  __off_t d_off;
  unsigned short int d_reclen;
  unsigned char d_type;
  char d_name[256];
};
typedef struct __dirstream DIR;
extern int closedir(DIR *__dirp) __attribute__((__nonnull__(1)));
extern DIR *opendir(const char *__name) __attribute__((__nonnull__(1)))
__attribute__((__malloc__)) __attribute__((__malloc__(closedir, 1)));
extern DIR *fdopendir(int __fd) __attribute__((__malloc__))
__attribute__((__malloc__(closedir, 1)));
extern struct dirent *readdir(DIR *__dirp) __attribute__((__nonnull__(1)));
extern int readdir_r(DIR *__restrict __dirp, struct dirent *__restrict __entry,
                     struct dirent **__restrict __result)
    __attribute__((__nonnull__(1, 2, 3))) __attribute__((__deprecated__));
extern void rewinddir(DIR *__dirp) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern void seekdir(DIR *__dirp, long int __pos)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern long int telldir(DIR *__dirp) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int dirfd(DIR *__dirp) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int scandir(const char *__restrict __dir,
                   struct dirent ***__restrict __namelist,
                   int (*__selector)(const struct dirent *),
                   int (*__cmp)(const struct dirent **, const struct dirent **))
    __attribute__((__nonnull__(1, 2)));
extern int alphasort(const struct dirent **__e1, const struct dirent **__e2)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__pure__))
    __attribute__((__nonnull__(1, 2)));

struct flock {
  short int l_type;
  short int l_whence;
  __off_t l_start;
  __off_t l_len;
  __pid_t l_pid;
};

struct timespec {
  __time_t tv_sec;
  __syscall_slong_t tv_nsec;
};
struct stat {
  __dev_t st_dev;
  __ino_t st_ino;
  __nlink_t st_nlink;
  __mode_t st_mode;
  __uid_t st_uid;
  __gid_t st_gid;
  int __pad0;
  __dev_t st_rdev;
  __off_t st_size;
  __blksize_t st_blksize;
  __blkcnt_t st_blocks;
  struct timespec st_atim;
  struct timespec st_mtim;
  struct timespec st_ctim;
  __syscall_slong_t __glibc_reserved[3];
};
extern int fcntl(int __fd, int __cmd, ...);
extern int open(const char *__file, int __oflag, ...)
    __attribute__((__nonnull__(1)));
extern int openat(int __fd, const char *__file, int __oflag, ...)
    __attribute__((__nonnull__(2)));
extern int creat(const char *__file, mode_t __mode)
    __attribute__((__nonnull__(1)));
extern int posix_fadvise(int __fd, off_t __offset, off_t __len, int __advise)
    __attribute__((__nothrow__, __leaf__));
extern int posix_fallocate(int __fd, off_t __offset, off_t __len);

extern int stat(const char *__restrict __file, struct stat *__restrict __buf)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern int fstat(int __fd, struct stat *__buf)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern int fstatat(int __fd, const char *__restrict __file,
                   struct stat *__restrict __buf, int __flag)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(3)));
extern int lstat(const char *__restrict __file, struct stat *__restrict __buf)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1, 2)));
extern int chmod(const char *__file, __mode_t __mode)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int fchmod(int __fd, __mode_t __mode)
    __attribute__((__nothrow__, __leaf__));
extern int fchmodat(int __fd, const char *__file, __mode_t __mode, int __flag)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern __mode_t umask(__mode_t __mask) __attribute__((__nothrow__, __leaf__));
extern int mkdir(const char *__path, __mode_t __mode)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int mkdirat(int __fd, const char *__path, __mode_t __mode)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern int mknod(const char *__path, __mode_t __mode, __dev_t __dev)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int mknodat(int __fd, const char *__path, __mode_t __mode, __dev_t __dev)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern int mkfifo(const char *__path, __mode_t __mode)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int mkfifoat(int __fd, const char *__path, __mode_t __mode)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(2)));
extern int utimensat(int __fd, const char *__path,
                     const struct timespec __times[2], int __flags)
    __attribute__((__nothrow__, __leaf__));
extern int futimens(int __fd, const struct timespec __times[2])
    __attribute__((__nothrow__, __leaf__));

typedef __sig_atomic_t sig_atomic_t;
typedef struct {
  unsigned long int __val[(1024 / (8 * sizeof(unsigned long int)))];
} __sigset_t;
typedef __sigset_t sigset_t;
union sigval {
  int sival_int;
  void *sival_ptr;
};
typedef union sigval __sigval_t;
typedef struct {
  int si_signo;
  int si_errno;
  int si_code;
  int __pad0;
  union {
    int _pad[((128 / sizeof(int)) - 4)];
    struct {
      __pid_t si_pid;
      __uid_t si_uid;
    } _kill;
    struct {
      int si_tid;
      int si_overrun;
      __sigval_t si_sigval;
    } _timer;
    struct {
      __pid_t si_pid;
      __uid_t si_uid;
      __sigval_t si_sigval;
    } _rt;
    struct {
      __pid_t si_pid;
      __uid_t si_uid;
      int si_status;
      __clock_t si_utime;
      __clock_t si_stime;
    } _sigchld;
    struct {
      void *si_addr;

      short int si_addr_lsb;
      union {
        struct {
          void *_lower;
          void *_upper;
        } _addr_bnd;
        __uint32_t _pkey;
      } _bounds;
    } _sigfault;
    struct {
      long int si_band;
      int si_fd;
    } _sigpoll;
    struct {
      void *_call_addr;
      int _syscall;
      unsigned int _arch;
    } _sigsys;
  } _sifields;
} siginfo_t;
enum {
  SI_ASYNCNL = -60,
  SI_DETHREAD = -7,
  SI_TKILL,
  SI_SIGIO,
  SI_ASYNCIO,
  SI_MESGQ,
  SI_TIMER,
  SI_QUEUE,
  SI_USER,
  SI_KERNEL = 0x80
};
enum {
  ILL_ILLOPC = 1,
  ILL_ILLOPN,
  ILL_ILLADR,
  ILL_ILLTRP,
  ILL_PRVOPC,
  ILL_PRVREG,
  ILL_COPROC,
  ILL_BADSTK,
  ILL_BADIADDR
};
enum {
  FPE_INTDIV = 1,
  FPE_INTOVF,
  FPE_FLTDIV,
  FPE_FLTOVF,
  FPE_FLTUND,
  FPE_FLTRES,
  FPE_FLTINV,
  FPE_FLTSUB,
  FPE_FLTUNK = 14,
  FPE_CONDTRAP
};
enum {
  SEGV_MAPERR = 1,
  SEGV_ACCERR,
  SEGV_BNDERR,
  SEGV_PKUERR,
  SEGV_ACCADI,
  SEGV_ADIDERR,
  SEGV_ADIPERR,
  SEGV_MTEAERR,
  SEGV_MTESERR,
  SEGV_CPERR
};
enum { BUS_ADRALN = 1, BUS_ADRERR, BUS_OBJERR, BUS_MCEERR_AR, BUS_MCEERR_AO };
enum { TRAP_BRKPT = 1, TRAP_TRACE, TRAP_BRANCH, TRAP_HWBKPT, TRAP_UNK };
enum {
  CLD_EXITED = 1,
  CLD_KILLED,
  CLD_DUMPED,
  CLD_TRAPPED,
  CLD_STOPPED,
  CLD_CONTINUED
};
enum { POLL_IN = 1, POLL_OUT, POLL_MSG, POLL_ERR, POLL_PRI, POLL_HUP };
typedef struct sigevent {
  __sigval_t sigev_value;
  int sigev_signo;
  int sigev_notify;
  union {
    int _pad[((64 / sizeof(int)) - 4)];
    __pid_t _tid;
    struct {
      void (*_function)(__sigval_t);
      pthread_attr_t *_attribute;
    } _sigev_thread;
  } _sigev_un;
} sigevent_t;
enum { SIGEV_SIGNAL = 0, SIGEV_NONE, SIGEV_THREAD, SIGEV_THREAD_ID = 4 };
typedef void (*__sighandler_t)(int);
extern __sighandler_t __sysv_signal(int __sig, __sighandler_t __handler)
    __attribute__((__nothrow__, __leaf__));
extern __sighandler_t signal(int __sig,
                             __sighandler_t __handler) __asm__(""
                                                               "__sysv_signal")
    __attribute__((__nothrow__, __leaf__));
extern int kill(__pid_t __pid, int __sig)
    __attribute__((__nothrow__, __leaf__));
extern int killpg(__pid_t __pgrp, int __sig)
    __attribute__((__nothrow__, __leaf__));
extern int raise(int __sig) __attribute__((__nothrow__, __leaf__));
extern void psignal(int __sig, const char *__s);
extern void psiginfo(const siginfo_t *__pinfo, const char *__s);
extern int sigpause(int __sig) __asm__("__xpg_sigpause")
    __attribute__((__deprecated__("Use the sigsuspend function instead")));
extern int sigemptyset(sigset_t *__set) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int sigfillset(sigset_t *__set) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int sigaddset(sigset_t *__set, int __signo)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int sigdelset(sigset_t *__set, int __signo)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
extern int sigismember(const sigset_t *__set, int __signo)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__nonnull__(1)));
struct sigaction {
  union {
    __sighandler_t sa_handler;
    void (*sa_sigaction)(int, siginfo_t *, void *);
  } __sigaction_handler;
  __sigset_t sa_mask;
  int sa_flags;
  void (*sa_restorer)(void);
};
extern int sigprocmask(int __how, const sigset_t *__restrict __set,
                       sigset_t *__restrict __oset)
    __attribute__((__nothrow__, __leaf__));
extern int sigsuspend(const sigset_t *__set) __attribute__((__nonnull__(1)));
extern int sigaction(int __sig, const struct sigaction *__restrict __act,
                     struct sigaction *__restrict __oact)
    __attribute__((__nothrow__, __leaf__));
extern int sigpending(sigset_t *__set) __attribute__((__nothrow__, __leaf__))
__attribute__((__nonnull__(1)));
extern int sigwait(const sigset_t *__restrict __set, int *__restrict __sig)
    __attribute__((__nonnull__(1, 2)));
extern int sigwaitinfo(const sigset_t *__restrict __set,
                       siginfo_t *__restrict __info)
    __attribute__((__nonnull__(1)));
extern int sigtimedwait(const sigset_t *__restrict __set,
                        siginfo_t *__restrict __info,
                        const struct timespec *__restrict __timeout)
    __attribute__((__nonnull__(1)));
extern int sigqueue(__pid_t __pid, int __sig, const union sigval __val)
    __attribute__((__nothrow__, __leaf__));
typedef struct {
  void *ss_sp;
  int ss_flags;
  size_t ss_size;
} stack_t;
__extension__ typedef long long int greg_t;
typedef greg_t gregset_t[23];
struct _libc_fpxreg {
  unsigned short int __significand[4];
  unsigned short int __exponent;
  unsigned short int __glibc_reserved1[3];
};
struct _libc_xmmreg {
  __uint32_t __element[4];
};
struct _libc_fpstate {
  __uint16_t __cwd;
  __uint16_t __swd;
  __uint16_t __ftw;
  __uint16_t __fop;
  __uint64_t __rip;
  __uint64_t __rdp;
  __uint32_t __mxcsr;
  __uint32_t __mxcr_mask;
  struct _libc_fpxreg _st[8];
  struct _libc_xmmreg _xmm[16];
  __uint32_t __glibc_reserved1[24];
};
typedef struct _libc_fpstate *fpregset_t;
typedef struct {
  gregset_t __gregs;
  fpregset_t __fpregs;
  __extension__ unsigned long long __reserved1[8];
} mcontext_t;
typedef struct ucontext_t {
  unsigned long int __uc_flags;
  struct ucontext_t *uc_link;
  stack_t uc_stack;
  mcontext_t uc_mcontext;
  sigset_t uc_sigmask;
  struct _libc_fpstate __fpregs_mem;
  __extension__ unsigned long long int __ssp[4];
} ucontext_t;
extern int siginterrupt(int __sig, int __interrupt)
    __attribute__((__nothrow__, __leaf__))
    __attribute__((__deprecated__("Use sigaction with SA_RESTART instead")));
enum { SS_ONSTACK = 1, SS_DISABLE };
extern int sigaltstack(const stack_t *__restrict __ss,
                       stack_t *__restrict __oss)
    __attribute__((__nothrow__, __leaf__));
extern int sighold(int __sig) __attribute__((__nothrow__, __leaf__))
__attribute__((__deprecated__("Use the sigprocmask function instead")));
extern int sigrelse(int __sig) __attribute__((__nothrow__, __leaf__))
__attribute__((__deprecated__("Use the sigprocmask function instead")));
extern int sigignore(int __sig) __attribute__((__nothrow__, __leaf__))
__attribute__((__deprecated__("Use the signal function instead")));
extern __sighandler_t sigset(int __sig, __sighandler_t __disp)
    __attribute__((__nothrow__, __leaf__)) __attribute__((
        __deprecated__("Use the signal and sigprocmask functions instead")));
extern int pthread_sigmask(int __how, const __sigset_t *__restrict __newmask,
                           __sigset_t *__restrict __oldmask)
    __attribute__((__nothrow__, __leaf__));
extern int pthread_kill(pthread_t __threadid, int __signo)
    __attribute__((__nothrow__, __leaf__));
extern int __libc_current_sigrtmin(void) __attribute__((__nothrow__, __leaf__));
extern int __libc_current_sigrtmax(void) __attribute__((__nothrow__, __leaf__));

extern int *__errno_location(void) __attribute__((__nothrow__, __leaf__))
__attribute__((__const__));

extern void __assert_fail(const char *__assertion, const char *__file,
                          unsigned int __line, const char *__function)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__noreturn__))
    __attribute__((__cold__));
extern void __assert_perror_fail(int __errnum, const char *__file,
                                 unsigned int __line, const char *__function)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__noreturn__))
    __attribute__((__cold__));
extern void __assert(const char *__assertion, const char *__file, int __line)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__noreturn__))
    __attribute__((__cold__));

typedef struct nch_node_t nch_node_t;
struct nch_node_t {
  nch_node_t *n;
  nch_node_t *p;
  void *data;
};
typedef struct {
  nch_node_t *h;
  size_t size;
} nch_dll;
nch_node_t *nch_node_at(const nch_dll *list, size_t pos);
void nch_dll_insert(nch_dll *list, void *data, size_t pos);
void nch_dll_add(nch_dll *list, void *data);
void *nch_dll_remove_at(nch_dll *list, size_t pos);
void *nch_dll_remove(nch_dll *list);
static inline void nch_free_node(nch_node_t *node, void (*free_data)(void *)) {
  if (free_data != ((void *)0))
    free_data(node->data);
  free(node);
}
void nch_free_dll(nch_dll *list, void (*free_data)(void *));
void nch_print_dll(const nch_dll *list, void (*print_data)(const void *));
typedef struct windowhandle windowhandle;
typedef struct {
  int16_t y;
  int16_t x;
} cursor;
WINDOW *create_window(int y, int x, int my, int mx);
typedef enum {
  WH_GENERIC = 0,
  WH_BUFFER,
  WH_SELECTION,
  WH_CONTAINER,
  WH_CHECKBUTTON,
  WH_SUBMITBUTTON,
  WH_INPUT,
  WH_TEXTAREA
} wh_type;
typedef enum {
  BORDER_OFF = 0,
  BORDER_ON,
  BORDER_TRANSPARENT,
} border_type;
typedef struct {
  char *input;
  const char *default_text;
  int32_t cin;
} input_wh_data;
typedef struct {
  nch_dll *contents;
  int32_t rin;
  int32_t cin;
  int32_t rmax;
  int32_t cmax;
} textarea_wh_data;
typedef struct {
  int is_enabled;
  void (*action)(void *arg);
  const char *display_text;
} submitbutton_wh_data;
typedef struct {
  int is_checked;
  int is_enabled;
  const char *display_text;
  char filled_char;
  char empty_char;
} checkbutton_wh_data;
typedef struct {
  windowhandle *children;
  size_t children_count;
  uint32_t active_child;
} container_wh_data;
typedef struct {
  uint32_t selection;
  wchar_t **entries;
  uint32_t entries_count;
  int32_t cmax;
  int32_t rin;
  int32_t cin;
} selection_wh_data;
typedef struct {
  wchar_t **contents;
  int32_t rin;
  int32_t cin;
  int32_t rmax;
  int32_t cmax;
} buffer_wh_data;
typedef union {
  buffer_wh_data buffer;
  selection_wh_data selection;
  container_wh_data container;
  checkbutton_wh_data checkbutton;
  submitbutton_wh_data submitbutton;
  input_wh_data input;
  textarea_wh_data textarea;
} generic_wh_data;
typedef struct windowhandle {
  WINDOW *win;
  void (*updater)(windowhandle *win);
  wh_type type;
  cursor curs;
  uint64_t flags;
  wchar_t *title;
  border_type border_type;
  uint8_t is_focused;
  generic_wh_data data;
} windowhandle;
typedef struct {
  const uint64_t flags;
  const int border_offset;
  const int my;
  const int mx;
  const int rmax;
  const int cmax;
  int *rin;
  int *cin;
  cursor *curs;
} binding_info_t;
int bind_wh_cursor(binding_info_t *info);
static inline int get_border_offset(const windowhandle *wh) {
  return wh->border_type != BORDER_OFF;
}
void snap_cursor_to_click(windowhandle *wh, MEVENT ev);
static inline void get_top_left_corner(const windowhandle *wh, int *y, int *x) {
  (*y = getbegy(wh->win), *x = getbegx(wh->win));
}
static inline void get_top_right_corner(const windowhandle *wh, int *y,
                                        int *x) {
  int sy, sx;
  (sy = getbegy(wh->win), sx = getbegx(wh->win));
  *y = sy;
  *x = sx + getmaxx(wh->win);
}
static inline void get_bottom_right_corner(const windowhandle *wh, int *y,
                                           int *x) {
  int sy, sx;
  (sy = getbegy(wh->win), sx = getbegx(wh->win));
  *y = sy + getmaxy(wh->win);
  *x = sx + getmaxx(wh->win);
}
static inline void get_bottom_left_corner(const windowhandle *wh, int *y,
                                          int *x) {
  int sy, sx;
  (sy = getbegy(wh->win), sx = getbegx(wh->win));
  *y = sy + getmaxy(wh->win);
  *x = sx;
}
static inline void get_inside_top_left_corner(const windowhandle *wh, int *y,
                                              int *x) {
  int off = get_border_offset(wh);
  (*y = getbegy(wh->win), *x = getbegx(wh->win));
  *y += off;
  *x += off;
}
static inline void get_inside_top_right_corner(const windowhandle *wh, int *y,
                                               int *x) {
  int off = get_border_offset(wh);
  int sy, sx;
  (sy = getbegy(wh->win), sx = getbegx(wh->win));
  *y = sy;
  *x = sx + getmaxx(wh->win);
  *y += off;
  *x -= off;
}
static inline void get_inside_bottom_right_corner(const windowhandle *wh,
                                                  int *y, int *x) {
  int off = get_border_offset(wh);
  int sy, sx;
  (sy = getbegy(wh->win), sx = getbegx(wh->win));
  *y = sy + getmaxy(wh->win);
  *x = sx + getmaxx(wh->win);
  *y -= off;
  *x -= off;
}
static inline void get_inside_bottom_left_corner(const windowhandle *wh, int *y,
                                                 int *x) {
  int off = get_border_offset(wh);
  int sy, sx;
  (sy = getbegy(wh->win), sx = getbegx(wh->win));
  *y = sy + getmaxy(wh->win);
  *x = sx;
  *y -= off;
  *x += off;
}
static inline void get_inside_size(const windowhandle *wh, int *h, int *w) {
  int sy, sx;
  int miy, mix;
  get_inside_top_left_corner(wh, &sy, &sx);
  get_inside_bottom_right_corner(wh, &miy, &mix);
  *h = miy - sy;
  *w = mix - sx;
}
int find_mouse_event_window(windowhandle *handles, const size_t n, MEVENT ev);
void scroll_wh(windowhandle *wh, int d);
void wh_apply_decorations(const windowhandle *wh);
void wh_focus(windowhandle *wh);
static inline int is_wh_type(const windowhandle *wh, wh_type type) {
  return (wh->type == type);
}
static inline int is_wh_flag_set(const windowhandle *wh, const uint64_t flags) {
  return ((wh->flags & flags) != 0);
}
windowhandle *get_focused_leaf(windowhandle *wh);
int toggle_checkbutton(windowhandle *wh);
int write_to_input_wh(windowhandle *wh, int ch);
int delete_to_input_wh(windowhandle *wh);
enum cursor_move_dir {
  ROW_DEC = -2,
  COL_INC = -1,
  NOOP = 0,
  COL_DEC = 1,
  ROW_INC = 2
};
int write_to_textarea_wh(windowhandle *wh, int ch);
int delete_to_textarea_wh(windowhandle *wh);
int selction_wh_find_entry(const windowhandle *wh, const wchar_t *target);
int selction_wh_lazy_find_entry(const windowhandle *wh, const wchar_t *target);
void change_selection(windowhandle *wh, const int index);
void init_wh(windowhandle *wh, wh_type type);
void init_buffer_wh(windowhandle *wh);
void init_selection_wh(windowhandle *wh);
void init_container_wh(windowhandle *wh);
void init_checkbutton_wh(windowhandle *wh);
void init_submitbutton_wh(windowhandle *wh);
void init_input_wh(windowhandle *wh);
void init_textarea_wh(windowhandle *wh);
void generic_wh_updater(windowhandle *wh);
void selection_wh_updater(windowhandle *wh);
void buffer_wh_updater(windowhandle *wh);
void fast_scrollable_wh_updater(windowhandle *wh);
void container_wh_updater(windowhandle *wh);
void checkbutton_wh_updater(windowhandle *wh);
void submitbutton_wh_updater(windowhandle *wh);
void input_wh_updater(windowhandle *wh);
void textarea_wh_updater(windowhandle *wh);
void delete_wh(windowhandle *wh);
void delete_buffer_wh(windowhandle *wh);
void delete_selection_wh(windowhandle *wh);
void delete_container_wh(windowhandle *wh);
void delete_checkbutton_wh(windowhandle *wh);
void delete_submitbutton_wh(windowhandle *wh);
void delete_input_wh(windowhandle *wh);
void delete_textarea_wh(windowhandle *wh);
static inline void nch_set_hl_color(short fg, short bg) {
  init_pair(100, fg, bg);
}
char *str_insert(char *dest, const size_t dlen, const size_t pos,
                 const char *src);
void str_del_inline(char *s, const size_t len, const size_t pos);
void mem_shift_neg_at(void *ps, size_t size, ssize_t count);
void mem_shift_pos_at(void *ps, size_t size, size_t count);

enum {
  _ISupper = ((0) < 8 ? ((1 << (0)) << 8) : ((1 << (0)) >> 8)),
  _ISlower = ((1) < 8 ? ((1 << (1)) << 8) : ((1 << (1)) >> 8)),
  _ISalpha = ((2) < 8 ? ((1 << (2)) << 8) : ((1 << (2)) >> 8)),
  _ISdigit = ((3) < 8 ? ((1 << (3)) << 8) : ((1 << (3)) >> 8)),
  _ISxdigit = ((4) < 8 ? ((1 << (4)) << 8) : ((1 << (4)) >> 8)),
  _ISspace = ((5) < 8 ? ((1 << (5)) << 8) : ((1 << (5)) >> 8)),
  _ISprint = ((6) < 8 ? ((1 << (6)) << 8) : ((1 << (6)) >> 8)),
  _ISgraph = ((7) < 8 ? ((1 << (7)) << 8) : ((1 << (7)) >> 8)),
  _ISblank = ((8) < 8 ? ((1 << (8)) << 8) : ((1 << (8)) >> 8)),
  _IScntrl = ((9) < 8 ? ((1 << (9)) << 8) : ((1 << (9)) >> 8)),
  _ISpunct = ((10) < 8 ? ((1 << (10)) << 8) : ((1 << (10)) >> 8)),
  _ISalnum = ((11) < 8 ? ((1 << (11)) << 8) : ((1 << (11)) >> 8))
};
extern const unsigned short int **__ctype_b_loc(void)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__const__));
extern const __int32_t **__ctype_tolower_loc(void)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__const__));
extern const __int32_t **__ctype_toupper_loc(void)
    __attribute__((__nothrow__, __leaf__)) __attribute__((__const__));
extern int isalnum(int) __attribute__((__nothrow__, __leaf__));
extern int isalpha(int) __attribute__((__nothrow__, __leaf__));
extern int iscntrl(int) __attribute__((__nothrow__, __leaf__));
extern int isdigit(int) __attribute__((__nothrow__, __leaf__));
extern int islower(int) __attribute__((__nothrow__, __leaf__));
extern int isgraph(int) __attribute__((__nothrow__, __leaf__));
extern int isprint(int) __attribute__((__nothrow__, __leaf__));
extern int ispunct(int) __attribute__((__nothrow__, __leaf__));
extern int isspace(int) __attribute__((__nothrow__, __leaf__));
extern int isupper(int) __attribute__((__nothrow__, __leaf__));
extern int isxdigit(int) __attribute__((__nothrow__, __leaf__));
extern int tolower(int __c) __attribute__((__nothrow__, __leaf__));
extern int toupper(int __c) __attribute__((__nothrow__, __leaf__));
extern int isblank(int) __attribute__((__nothrow__, __leaf__));
extern int isascii(int __c) __attribute__((__nothrow__, __leaf__));
extern int toascii(int __c) __attribute__((__nothrow__, __leaf__));
extern int _toupper(int) __attribute__((__nothrow__, __leaf__));
extern int _tolower(int) __attribute__((__nothrow__, __leaf__));
extern int isalnum_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int isalpha_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int iscntrl_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int isdigit_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int islower_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int isgraph_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int isprint_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int ispunct_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int isspace_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int isupper_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int isxdigit_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int isblank_l(int, locale_t) __attribute__((__nothrow__, __leaf__));
extern int __tolower_l(int __c, locale_t __l)
    __attribute__((__nothrow__, __leaf__));
extern int tolower_l(int __c, locale_t __l)
    __attribute__((__nothrow__, __leaf__));
extern int __toupper_l(int __c, locale_t __l)
    __attribute__((__nothrow__, __leaf__));
extern int toupper_l(int __c, locale_t __l)
    __attribute__((__nothrow__, __leaf__));

typedef struct {
  char *s;
  size_t l;
} mstring_t;
mstring_t *m_create_mstring(const char *s);
void m_free_mstring(mstring_t *ms);
char *m_slices(const char *s, size_t i1, size_t i2);
char *m_inserts(const char *s, const char *ins, size_t i);
int m_bits(int n, char *dest, size_t num);
size_t m_bits2(unsigned n, char *dest, size_t num);
void m_print_bitsf(int n, int num, const char *fmt, ...);
char *m_supper(char *s);
char *m_slower(char *s);
void m_for_each(void *arr, size_t size, size_t n, void (*op)(void *, void *),
                void *arg);
size_t m_get_size_bits(const char *type);
int m_get_longest_str(const char **strs, size_t n);
typedef struct {
  wchar_t *ws;
  long time;
  uint32_t mode;
  uint32_t type;
  uint32_t size;
} entry_info_t;
typedef enum {
  NAV,
  SEARCH,
  ACTION,
  MSG,
  ERR_MSG,
} mode_e;
enum {
  NOP = 0,
  QUIT,
  FORCE_QUIT,
};
typedef enum {
  START = -3,
  HOME = -2,
  NONE = -1,
  NORMAL = 0,
} choice_types_e;
typedef enum {
  ERROR = -1,
  OK,
  REFRESH_LIST,
} retvals;
struct loop_info {
  mode_e mode;
  entry_info_t *info_entries;
  size_t info_entries_n;
  char *target;
  int ch;
  int choice;
  int quit;
  int (*action)(int, char **);
  char *action_argv[8];
  int action_argc;
};
int match_selection_to_search(const wchar_t *srch,
                              const selection_wh_data *data);
size_t sum_wcs(const wchar_t *ws, size_t n);
void change_selection(windowhandle *wh, const int index);
static int s_alphabetical(const void *a, const void *b);
static int s_type(const void *a, const void *b);
static int s_time(const void *a, const void *b);
static int s_size(const void *a, const void *b);
static void stat_dirent(const struct dirent *restrict d,
                        struct stat *restrict s);
wchar_t **ei_list_to_wcsl(const entry_info_t *entries, const size_t n);
static void bits_to_perms(char *bitstr, size_t n);
static void select_sel(void);
static int retrieve_last_idx_from_cache(FILE *fd, const char *target);
static int update_cache(const char *target, int idx);
static int _rename(int n, char **argv);
static int _mkdir(int n, char **argv);
static int _create(int n, char **argv);
static int nav_loop(windowhandle **handles, size_t n, struct loop_info *info);
static int search_loop(windowhandle **handles, size_t n,
                       struct loop_info *info);
static int action_loop(windowhandle **handles, size_t n,
                       struct loop_info *info);
void clear_input_wh(windowhandle *wh);
void write_str_to_input_wh(windowhandle *wh, const char *str);
static size_t extra;
static const char *home;
static char cachefile[4096];
static char general_buffer[4096];
int main(int argc, char **argv) {
  setlocale(6, "");
  home = getenv("HOME");
  snprintf(cachefile, 4096,
           "%s"
           "/.cache/lsc_startat",
           home);
  const char *opts = "natrs";
  int opt;
  int flags = 0;
  int (*sortmethod)(const void *, const void *) = s_time;
  while ((opt = getopt(argc, argv, opts)) != -1) {
    switch (opt) {
    case 'n':
      flags |= 1U;
      break;
    case 'r':
      flags |= 1U << 1;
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
      exit(1);
    }
  }
  char target[4096] = {0};
  if (optind < argc) {
    realpath(argv[optind], target);
  } else {
    strcpy(target, getenv("PWD"));
  }
  char *starting_dir = strdup(target);
this_is_the_start:;
  chdir(target);
  DIR *target_d = opendir(target);
  struct dirent *ent;
  entry_info_t list[512];
  size_t list_size = 0;
  extra = wcslen(L"(d) rwxrwxrwx\t");
  size_t directories_count = 0;
  while ((ent = readdir(target_d)) != ((void *)0) && list_size < 512) {
    wchar_t went[255] = {0};
    if (ent->d_type == 4) {
      directories_count++;
    }
    struct stat s;
    stat_dirent(ent, &s);
    char bitstr[32] = {0};
    int written = m_bits2(s.st_mode, bitstr, 9);
    bits_to_perms(bitstr, 9);
    swprintf(went, 255, L"%s %s\t", ent->d_type == 4 ? "(d)" : "   ", bitstr);
    mbstowcs(went + extra, ent->d_name, 255 - extra);
    list[list_size].ws = calloc(wcslen(went) + 1, sizeof(wchar_t));
    memcpy(list[list_size].ws, went, (sizeof(wchar_t) * wcslen(went)) + 1);
    list[list_size].time = s.st_atim.tv_sec;
    list[list_size].mode = s.st_mode;
    list[list_size].size = s.st_size;
    list[list_size].type = ent->d_type;
    list_size++;
  }
  qsort(list, list_size, sizeof(*list), s_alphabetical);
  qsort(list, list_size, sizeof(*list), s_type);
  qsort(list + 2, directories_count - 2, sizeof(*list), sortmethod);
  qsort(list + directories_count, list_size - directories_count, sizeof(*list),
        sortmethod);
  wchar_t **wcslist = ({
    size_t n_ = (list_size);
    const entry_info_t *e_ = (list);
    wchar_t **out_ = calloc(n_, sizeof *out_);
    for (size_t i_ = 0; out_ && i_ < n_; i_++) {
      const entry_info_t *it = &e_[i_];
      wchar_t buf_[255] = {0};
      if (swprintf(buf_, 255, L"%ls", it->ws) < 0)
        buf_[255 - 1] = L'\0';
      out_[i_] = wcsdup(buf_);
    }
    out_;
  });
  closedir(target_d);
  initscr();
  noecho();
  cbreak();
  curs_set(1);
  mousemask((((mmask_t)(0010L) << (((6) - 1) * 5)) - 1) &
                ~((mmask_t)(0010L) << (((6) - 1) * 5)),
            ((void *)0));
  wrefresh(stdscr);
  windowhandle top;
  init_wh(&top, WH_SELECTION);
  top.win = create_window(0, 0, LINES - 3, COLS);
  top.flags |= (1UL << 32) | (1UL << 0);
  top.border_type = BORDER_ON;
  top.data.selection.entries = wcslist;
  top.data.selection.entries_count = list_size;
  top.title = L"";
  wchar_t wtarget[4096];
  mbstowcs(wtarget, target, 4096);
  top.title = wtarget;
  FILE *fd = fopen(cachefile, "a+");
  if (fd == ((void *)0)) {
    perror("fopen");
    exit(1);
  }
  int idx = retrieve_last_idx_from_cache(fd, target);
  fclose(fd);
  if (idx >= 0)
    change_selection(&top, idx);
  top.updater(&top);
  windowhandle search;
  init_wh(&search, WH_INPUT);
  search.win = create_window(LINES - 3, 0, 3, COLS);
  search.border_type = BORDER_ON;
  search.data.input.default_text = "/ or ?";
  search.flags |= (1UL << 4);
  windowhandle *handles[10];
  handles[0] = &top;
  handles[1] = &search;
  size_t handles_len = 2;
  struct loop_info loopinf = {
      .info_entries = list,
      .info_entries_n = list_size,
      .target = target,
      .mode = NAV,
      .quit = NOP,
      .choice = NONE,
  };
  int done = 0;
  int rc = 0;
  while (!done) {
    for (size_t i = 0; i < handles_len; i++) {
      handles[i]->updater(handles[i]);
    }
    if (loopinf.mode == SEARCH && strlen(search.data.input.input) == 0)
      search.data.input.default_text = "<esc>";
    if (loopinf.mode != NAV)
      wh_focus(&search);
    doupdate();
    int ch = wgetch(stdscr);
    if (ch == 0x3) {
      loopinf.quit = FORCE_QUIT;
      break;
    }
    if (loopinf.mode == ERR_MSG) {
      clear_input_wh(&search);
      loopinf.mode = NAV;
    }
    loopinf.ch = ch;
    switch (loopinf.mode) {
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
    default:;
    }
    switch (rc) {
    case ERROR:
      break;
    case REFRESH_LIST:
      done = 1;
      break;
    case OK:
    default:;
    }
    if (loopinf.quit)
      done = 1;
  }
  if (loopinf.choice != NONE) {
    update_cache(loopinf.target, loopinf.choice);
    char dir[4096] = {0};
    memset(loopinf.target, 0, sizeof(target));
    if (loopinf.choice == HOME) {
      strcpy(loopinf.target, getenv("HOME"));
    } else if (loopinf.choice == START) {
      strcpy(loopinf.target, starting_dir);
    } else {
      wcstombs(dir, (top.data.selection.entries[loopinf.choice]) + extra, 4096);
      realpath(dir, dir);
      strcpy(loopinf.target, dir);
    }
  }
  for (size_t i = 0; i < list_size; i++)
    free(wcslist[i]);
  free(wcslist);
  for (size_t i = 0; i < list_size; i++)
    free(list[i].ws);
  delete_wh(&search);
  delete_wh(&top);
  if (!loopinf.quit)
    goto this_is_the_start;
  FILE *f = fopen("/tmp/lsc.out", "w");
  if ((flags & 1U) != 0) {
    fprintf(f, "%s", starting_dir);
  } else {
    fprintf(f, "%s", loopinf.target);
  }
  free(starting_dir);
  fclose(f);
  endwin();
  if (loopinf.quit == FORCE_QUIT) {
    return 1;
  }
  return 0;
}
int match_selection_to_search(const wchar_t *srch,
                              const selection_wh_data *data) {
  size_t best_match_idx = 0;
  size_t best_match_len = 0;
  size_t i = 0;
  while (i < data->entries_count) {
    char s[4096];
    if (wcsstr(data->entries[i], srch) != ((void *)0)) {
      return i;
    }
    i++;
  }
  return -1;
}
size_t sum_wcs(const wchar_t *ws, size_t n) {
  size_t sum = 0;
  for (size_t i = 0; i < n; i++)
    sum += ws[i];
  return sum;
}
int s_time(const void *a, const void *b) {
  long ta = ((const entry_info_t *)a)->time;
  long tb = ((const entry_info_t *)b)->time;
  return (ta < tb) - (ta > tb);
}
int s_alphabetical(const void *a, const void *b) {
  const wchar_t *wa = ((const entry_info_t *)a)->ws;
  const wchar_t *wb = ((const entry_info_t *)b)->ws;
  size_t totala = sum_wcs(wa + extra, wcslen(wa) - extra);
  size_t totalb = sum_wcs(wb + extra, wcslen(wb) - extra);
  return (totala > totalb) - (totala < totalb);
}
int s_size(const void *a, const void *b) {
  const uint32_t wa = ((const entry_info_t *)a)->size;
  const uint32_t wb = ((const entry_info_t *)b)->size;
  return (wa > wb) - (wa < wb);
}
int s_type(const void *a, const void *b) {
  const uint32_t wa = ((const entry_info_t *)a)->type;
  const uint32_t wb = ((const entry_info_t *)b)->type;
  return (wa > wb) - (wa < wb);
}
void stat_dirent(const struct dirent *restrict d, struct stat *restrict s) {
  if (stat(d->d_name, s) == -1) {
    perror("stat:");
  }
}
wchar_t **ei_list_to_wcsl(const entry_info_t *entries, const size_t n) {
  wchar_t **list = calloc(n, sizeof(wchar_t *));
  for (size_t i = 0; i < n; i++)
    list[i] = entries[i].ws;
  return list;
}
void bits_to_perms(char *bitstr, size_t n) {
  char replace = '-';
  char unset = '-';
  for (size_t i = 0; i < n; i++) {
    switch (i % 3) {
    case 0:
      replace = 'r';
      break;
    case 1:
      replace = 'w';
      break;
    case 2:
      replace = 'x';
      break;
    }
    bitstr[i] = bitstr[i] == '1' ? replace : unset;
  }
}
static void select_sel(void) {}
int retrieve_last_idx_from_cache(FILE *fd, const char *target) {
  char line[4096] = {0};
  while (fgets(line, sizeof(line), fd) != ((void *)0)) {
    char *end = strrchr(line, '/');
    size_t maxlen = ((((end - line)) > (strlen(target))) ? ((end - line))
                                                         : (strlen(target)));
    if (strncmp(line, target, maxlen) == 0) {
      return atoi(strrchr(line, '/') + 1);
      ;
    }
  }
  return -1;
}
int update_cache(const char *target, int idx) {
  char tmpfile[4096];
  if (snprintf(tmpfile, sizeof tmpfile, "%s.tmp", cachefile) >=
      (int)sizeof tmpfile)
    return -1;
  FILE *in = fopen(cachefile, "r");
  FILE *out = fopen(tmpfile, "w");
  if (out == ((void *)0)) {
    if (in)
      fclose(in);
    return -1;
  }
  size_t tlen = strlen(target);
  char *line = ((void *)0);
  size_t cap = 0;
  ssize_t len;
  int written = 0;
  if (in) {
    while ((len = getline(&line, &cap, in)) != -1) {
      char *slash = strrchr(line, '/');
      int match = slash != ((void *)0) && (size_t)(slash - line) == tlen &&
                  strncmp(line, target, tlen) == 0;
      if (!match) {
        fputs(line, out);
        if (len > 0 && line[len - 1] != '\n')
          fputc('\n', out);
      } else if (!written) {
        fprintf(out, "%s/%d\n", target, idx);
        written = 1;
      }
    }
    free(line);
    fclose(in);
  }
  if (!written)
    fprintf(out, "%s/%d\n", target, idx);
  if (fclose(out) != 0) {
    remove(tmpfile);
    return -1;
  }
  return rename(tmpfile, cachefile);
}
int _rename(int argc, char **argv) { return -1; }
int _mkdir(int n, char **argv) { return -1; }
int _create(int n, char **argv) { return -1; }
int _remove(int argc, char **argv) { return -1; }
void clear_input_wh(windowhandle *wh) {
  while (wh->data.input.input[0] != 0) {
    int rc = delete_to_input_wh(wh);
  }
  wh->curs.x = get_border_offset(wh);
  wh->data.input.cin = 0;
}
void write_str_to_input_wh(windowhandle *wh, const char *str) {
  size_t len = strlen(str);
  size_t i = 0;
  while (i < len) {
    int rc = write_to_input_wh(wh, str[i]);
    wh->curs.x += rc;
    i++;
  }
}
int nav_loop(windowhandle **handles, size_t n, struct loop_info *info) {
  char sels[4096];
  windowhandle *top = handles[0];
  windowhandle *search = handles[1];
  int top_maxx, top_maxy;
  get_inside_size(top, &top_maxy, &top_maxx);
  int ret = OK;
  switch (info->ch) {
  case 'q':
    info->quit = QUIT;
    break;
  case 0x4:
    top->curs.y =
        (((top->curs.y + top_maxy / 2) < (top->data.selection.entries_count))
             ? (top->curs.y + top_maxy / 2)
             : (top->data.selection.entries_count));
    break;
  case 0x15:
    top->curs.y = (((top_maxy / 2) > (get_border_offset(top)))
                       ? (top_maxy / 2)
                       : (get_border_offset(top)));
    break;
  case 'j':
    top->curs.y++;
    break;
  case 'k':
    top->curs.y--;
    break;
  case '?':
  case '/':
    info->mode = SEARCH;
    break;
  case '~':
    info->choice = HOME;
    ret = REFRESH_LIST;
    break;
  case '-':
    info->choice = START;
    ret = REFRESH_LIST;
    break;
  case '\n':
    info->choice = top->data.selection.selection;
    if (info->info_entries[top->data.selection.selection].type == 4) {
      ret = REFRESH_LIST;
    }
    break;
  case 'd': {
    wcstombs(sels,
             top->data.selection.entries[top->data.selection.selection] + extra,
             4096);
    char *sels_rp = realpath(sels, ((void *)0));
    int rc = _remove(1, &sels_rp);
    if (rc == -1) {
      info->mode = ERR_MSG;
      clear_input_wh(search);
      char *e = strerror((*__errno_location()));
      memset(general_buffer, 0, sizeof(general_buffer));
      snprintf(general_buffer, 4096, "failed to complete action: %s", e);
      write_str_to_input_wh(search, general_buffer);
    }
    free(sels_rp);
    ret = rc == -1 ? ERROR : REFRESH_LIST;
    break;
  }
  case '%':
    info->mode = ACTION;
    info->action = _create;
    wcstombs(sels,
             top->data.selection.entries[top->data.selection.selection] + extra,
             4096);
    memset(general_buffer, 0, sizeof(general_buffer));
    snprintf(general_buffer, 4096, "%s/", info->target);
    write_str_to_input_wh(search, general_buffer);
    info->action_argc = 1;
    break;
  case 'D':
    info->mode = ACTION;
    info->action = _mkdir;
    wcstombs(sels,
             top->data.selection.entries[top->data.selection.selection] + extra,
             4096);
    memset(general_buffer, 0, sizeof(general_buffer));
    snprintf(general_buffer, 4096, "%s/", info->target);
    write_str_to_input_wh(search, general_buffer);
    info->action_argc = 1;
    break;
  case 'r':
    info->mode = ACTION;
    info->action = _rename;
    wcstombs(sels,
             top->data.selection.entries[top->data.selection.selection] + extra,
             4096);
    memset(general_buffer, 0, sizeof(general_buffer));
    realpath(sels, general_buffer);
    write_str_to_input_wh(search, general_buffer);
    info->action_argv[0] = general_buffer;
    info->action_argc = 2;
    break;
  case 'h': {
    int rc = selction_wh_lazy_find_entry(top, L"..");
    if (rc != -1 && info->info_entries[rc].type == 4) {
      info->choice = rc;
      ret = REFRESH_LIST;
    }
    break;
  }
  case 'l':
    if (info->info_entries[top->data.selection.selection].type == 4) {
      info->choice = top->data.selection.selection;
      ret = REFRESH_LIST;
    }
    break;
  default:;
  }
  return ret;
}
int search_loop(windowhandle **handles, size_t n, struct loop_info *info) {
  char sels[4096];
  windowhandle *top = handles[0];
  windowhandle *search = handles[1];
  int ret = 0;
  switch (info->ch) {
  case 27:
    info->mode = NAV;
    clear_input_wh(search);
    search->data.input.default_text = "/ or ?";
    break;
  case 0x7F: {
    int i = delete_to_input_wh(search);
    search->curs.x -= i;
    wchar_t tmp[4096];
    mbstowcs(tmp, search->data.input.input, 4096);
    i = match_selection_to_search(tmp, &top->data.selection);
    if (i != -1)
      change_selection(top, i);
  } break;
  case '\n':
    info->mode = NAV;
    break;
  default: {
    int i = write_to_input_wh(search, info->ch);
    search->curs.x += i;
    wchar_t tmp[4096];
    mbstowcs(tmp, search->data.input.input, 4096);
    i = match_selection_to_search(tmp, &top->data.selection);
    if (i != -1)
      change_selection(top, i);
  }
  }
  return ret;
}
int action_loop(windowhandle **handles, size_t n, struct loop_info *info) {
  char sels[4096];
  windowhandle *top = handles[0];
  windowhandle *search = handles[1];
  int ret = 0;
  switch (info->ch) {
  case 27:
    info->mode = NAV;
    clear_input_wh(search);
    search->data.input.default_text = "/ or ?";
    break;
  case 0x7F: {
    int i = delete_to_input_wh(search);
    search->curs.x -= i;
    wchar_t tmp[4096];
    mbstowcs(tmp, search->data.input.input, 4096);
    i = match_selection_to_search(tmp, &top->data.selection);
    if (i != -1)
      change_selection(top, i);
  } break;
  case '\n':
    if (info->action == _rename)
      info->action_argv[1] = search->data.input.input;
    if (info->action == _mkdir | info->action == _create)
      info->action_argv[0] = search->data.input.input;
    int rc = info->action(info->action_argc, info->action_argv);
    if (rc == -1) {
      info->mode = ERR_MSG;
      clear_input_wh(search);
      char *e = strerror((*__errno_location()));
      memset(general_buffer, 0, sizeof(general_buffer));
      snprintf(general_buffer, 4096, "failed to complete action: %s", e);
      write_str_to_input_wh(search, general_buffer);
    }
    ret = rc == -1 ? ERROR : REFRESH_LIST;
    info->choice = NONE;
    break;
  default: {
    int i = write_to_input_wh(search, info->ch);
    search->curs.x += i;
  }
  }
  return ret;
}
