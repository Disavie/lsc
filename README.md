# Instructions
- navigate with                 j k ^U ^D
- close (and change directory)  q
- force close                   ^C
- select directory              RETURN
- search                        / ?
- delete                        d
- rename/move                   r
- new file                      %
- new dir                       D
- go to home                    ~
- go to original dir            -


# Requirements
    ncurses
    nchelper (my really dope library)
    mutil    (my other really dope library)

# Install
1. make install
    - make sure that you set the INSTALL_TO to a real place
2. source lsc.sh in your .bashrc .zshrc etc..

# Future
[x] sort by directories at the top
[x] sort by most recent
[x] add / and ? to search
[ ] interop with $EDITOR
[?] add move, cut, delete commands *add cut
[x] nav forward and backward with h/l like lf
[?] config *sort of done for now
[ ] show more info about current file in a floating window



# Options
- -t Sort by time
- -a Sort alphabetically (default)
- -n No follow
