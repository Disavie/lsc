INSTALL_TO = ${HOME}/.local/bin/
CLINK = -lnchelper -lncursesw -lmutil
#CFLAGS = --std=c99
CFLAGS_DBG = --std=c99 -lasan -fsanitize=address
OTHER_FILES = ${HOME}/.cache/lsc_startat /tmp/lsc.out

.PHONY: install _lsc clean inspect

install: _lsc
	cp $< ${INSTALL_TO}

_lsc :
	gcc  lsc.c ${CLINK} ${CFLAGS} -o $@

inspect:
	gcc  lsc.c  ${CFLAGS} -E  -P | clang-format > inspect.c

clean:
	rm _lsc
	rm ${OTHER_FILES}
	rm inspect*

