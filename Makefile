INSTALL_TO = ${HOME}/.local/bin/
CLINK = -lnchelper -lncursesw

.PHONY: install _lsc clean

install: _lsc
	cp $< ${INSTALL_TO}

_lsc :
	gcc  lsc.c ${CLINK} -o $@

clean:
	rm _lsc
