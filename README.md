# Shortcuts/Binds
```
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
- change sort method            f1 f2 f3
- open info window              i
- edit path directy             ^K
- clear and edit path directy   ^J
```


# Requirements
    ncurses
    nchelper (my really dope library)
    mutil    (my other really dope library)

# Install
1. make install
    - make sure that you set the INSTALL_TO to a real place
2. source lsc.sh in your .bashrc .zshrc etc..

# Future
+   [x] sort by directories at the top
+   [x] sort by most recent
+   [x] add / and ? to search
+   [x] interop with $EDITOR
+   [?] add move, cut, delete commands *add cut
    - delete doesnt let you delete dir with items in it, at a confirm rm -rf option?
+   [x] nav forward and backward with h/l like lf
+   [?] config *sort of done for now
    - eventually pull into a parsed file instead of a compiled eader lol
+   [ ] [WIP] show more info about current file in a floating window
+   [ ] [WIP] put errors in a popup instead of on command line
+   [ ] make commands
+   [x] pull switches into mode-specific switches instead of 1 huge one
+ ~~[ ] attempt to show contents of current selction (preview file or show children)~~
+   [ ] add group move (and rename?)
+   [ ] add some delete protection against deleting files with untracked git changes?
        - could be cool, not sure how hard this will be, need to get commands (and command prompts y/n) working first
+   [ ] handle (sym)links



# Options
- -t Sort by time (default)
- -a Sort alphabetically
- -n No follow
