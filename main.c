/*
    Copyright (C) 2026  Jakepys

    This program is free software: you can redistribute it and/or modify
    it under the terms of the GNU General Public License as published by
    the Free Software Foundation, either version 3 of the License, or
    (at your option) any later version.

    This program is distributed in the hope that it will be useful,
    but WITHOUT ANY WARRANTY; without even the implied warranty of
    MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
    GNU General Public License for more details.

    You should have received a copy of the GNU General Public License
    along with this program.  If not, see <https://www.gnu.org/licenses/>.

*/

#include <locale.h>
#include <ncurses.h>
#include <unistd.h>

#include "clock.h"

int main() {
  // Unicode config
  setlocale(LC_ALL, "");

  // Ncurses run
  initscr();
  cbreak();
  noecho();
  curs_set(0);  // No cursor
  nodelay(stdscr, TRUE);

  Time t;

  for (;;) {
    // Get a terminal size
    int max_y, max_x;
    getmaxyx(stdscr, max_y, max_x);

    // Calculate a position center
    int clock_w = CLOCK_WIDTH;
    int center_y = (max_y - DIGIT_HEIGHT) / 2;
    int center_x = (max_x - clock_w) / 2;

    // clear pant
    clear();

    // Draw time and get time
    get_current_time(&t);
    rclock(center_y, center_x, &t);

    // Update screen
    refresh();

    // Quit user?
    unsigned char ch = getch();
    if (ch == 'q' || ch == 'Q') {
      break;
    }

    // wait 1,000,000 milliseconds or one second.
    usleep(1000000);
  }

  // clear and exit
  endwin();

  return 0;
}
