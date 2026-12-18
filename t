=================================================================
==23611==ERROR: AddressSanitizer: heap-use-after-free on address 0x508000000620 at pc 0x558841308233 bp 0x7ffe8fa27080 sp 0x7ffe8fa27070
READ of size 8 at 0x508000000620 thread T0
    #0 0x558841308232 in rebuild_selection_entries /home/davis/projects/lsc/lsc.c:994
    #1 0x55884130306f in main /home/davis/projects/lsc/lsc.c:372
    #2 0x7f6a61e40bfb in __libc_start_call_main ../sysdeps/nptl/libc_start_call_main.h:58
    #3 0x7f6a61e40cb4 in __libc_start_main_impl ../csu/libc-start.c:360
    #4 0x5588413007a0 in _start ../sysdeps/x86_64/start.S:115

0x508000000620 is located 0 bytes inside of 88-byte region [0x508000000620,0x508000000678)
freed by thread T0 here:
    #0 0x7f6a620f8818  (/usr/lib/libasan.so.8+0xf8818) (BuildId: 4a8505bee5ce42b81c4c9e1235c2851911c68054)
    #1 0x558841308258 in rebuild_selection_entries /home/davis/projects/lsc/lsc.c:996
    #2 0x55884130306f in main /home/davis/projects/lsc/lsc.c:372
    #3 0x7f6a61e40bfb in __libc_start_call_main ../sysdeps/nptl/libc_start_call_main.h:58

previously allocated by thread T0 here:
    #0 0x7f6a620f9670 in calloc (/usr/lib/libasan.so.8+0xf9670) (BuildId: 4a8505bee5ce42b81c4c9e1235c2851911c68054)
    #1 0x558841307a30 in ei_list_to_wcslf /home/davis/projects/lsc/lsc.c:936
    #2 0x558841301da7 in main /home/davis/projects/lsc/lsc.c:248
    #3 0x7f6a61e40bfb in __libc_start_call_main ../sysdeps/nptl/libc_start_call_main.h:58

SUMMARY: AddressSanitizer: heap-use-after-free /home/davis/projects/lsc/lsc.c:994 in rebuild_selection_entries
Shadow bytes around the buggy address:
  0x508000000380: fa fa fa fa 00 00 00 00 00 00 00 00 00 00 00 07
  0x508000000400: fa fa fa fa 00 00 00 00 00 00 00 00 00 00 00 07
  0x508000000480: fa fa fa fa 00 00 00 00 00 00 00 00 00 00 00 07
  0x508000000500: fa fa fa fa 00 00 00 00 00 00 00 00 00 00 00 07
  0x508000000580: fa fa fa fa 00 00 00 00 00 00 00 00 00 00 00 07
=>0x508000000600: fa fa fa fa[fd]fd fd fd fd fd fd fd fd fd fd fa
  0x508000000680: fa fa fa fa 00 00 00 00 00 00 00 00 00 00 04 fa
  0x508000000700: fa fa fa fa 00 00 00 00 00 00 00 00 00 00 00 fa
  0x508000000780: fa fa fa fa fa fa fa fa fa fa fa fa fa fa fa fa
  0x508000000800: fa fa fa fa fa fa fa fa fa fa fa fa fa fa fa fa
  0x508000000880: fa fa fa fa fa fa fa fa fa fa fa fa fa fa fa fa
Shadow byte legend (one shadow byte represents 8 application bytes):
  Addressable:           00
  Partially addressable: 01 02 03 04 05 06 07 
  Heap left redzone:       fa
  Freed heap region:       fd
  Stack left redzone:      f1
  Stack mid redzone:       f2
  Stack right redzone:     f3
  Stack after return:      f5
  Stack use after scope:   f8
  Global redzone:          f9
  Global init order:       f6
  Poisoned by user:        f7
  Container overflow:      fc
  Array cookie:            ac
  Intra object redzone:    bb
  ASan internal:           fe
  Left alloca redzone:     ca
  Right alloca redzone:    cb
==23611==ABORTING
