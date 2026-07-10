#include "test.h"

void windows()
{
    int maxX, maxY;
    int ch;
    WINDOW *bottom = NULL;

    // 初始化ncurses库
    initscr();
    bottom = newwin(7, 20, 5, 5);
    while (1)
    {
        mvwprintw(bottom, 1, 1, "hello");
        wrefresh(bottom);
    }
    ch = getch();
    endwin();
}