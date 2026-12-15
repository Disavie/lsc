INSTALL_TO = ${HOME}/.local/bin/
CLINK = -lnchelper -lncursesw -lmutil
CFLAGS = --std=c99
CFLAGS = --std=c99 -lasan -fsanitize=address

.PHONY: install _lsc clean

install: _lsc
	cp $< ${INSTALL_TO}

_lsc :
	gcc  lsc.c ${CLINK} ${CFLAGS} -o $@

clean:
	rm _lsc
