#include "test.h"

void windows()
{
    int maxX, maxY;
    int ch;
    WINDOW *bottom = NULL;
    char *dir = NULL;

    // 初始化ncurses库
    initscr();
    start_color();
    bottom = newwin(7, 100, 1, 1);

    dir = getcwd(NULL, 0);
    init_pair(1, COLOR_BLUE, COLOR_CYAN);
    init_pair(2, COLOR_WHITE, COLOR_BLACK);

    attron(COLOR_PAIR(1));
    bkgd(COLOR_PAIR(2));
    mvaddstr(3, 1, dir);
    attroff(COLOR_PAIR(1));
    wrefresh(bottom);

    ch = getch();

    endwin();
}