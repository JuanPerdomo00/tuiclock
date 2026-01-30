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
#include "clock.h"

#include <ncurses.h>
#include <time.h>

static char* numbers[10][DIGIT_HEIGHT] = {
    {
        " ██████╗ ",
        "██╔═████╗",
        "██║██╔██║",
        "████╔╝██║",
        "╚██████╔╝",
        " ╚═════╝ ",
    },
    {
        "   ██╗   ",
        "  ███║   ",
        "  ╚██║   ",
        "   ██║   ",
        "   ██║   ",
        "   ╚═╝   ",
    },
    {
        " ██████╗ ",
        " ╚════██╗",
        "  █████╔╝",
        " ██╔═══╝ ",
        " ███████╗",
        " ╚══════╝",
    },
    {
        " ██████╗ ",
        " ╚════██╗",
        "  █████╔╝",
        "  ╚═══██╗",
        " ██████╔╝",
        " ╚═════╝ ",
    },
    {
        " ██╗  ██╗",
        " ██║  ██║",
        " ███████║",
        " ╚════██║",
        "      ██║",
        "      ╚═╝",
    },
    {
        " ███████╗",
        " ██╔════╝",
        " ███████╗",
        " ╚════██║",
        " ███████║",
        " ╚══════╝",
    },
    {
        "  ██████╗",
        " ██╔════╝",
        " ███████╗",
        " ██╔═══██╗",
        " ╚██████╔╝",
        "  ╚═════╝",
    },
    {
        " ███████╗",
        " ╚════██║",
        "     ██╔╝",
        "    ██╔╝ ",
        "    ██║  ",
        "    ╚═╝  ",
    },
    {
        "  █████╗ ",
        " ██╔══██╗",
        " ╚█████╔╝",
        " ██╔══██╗",
        " ╚█████╔╝",
        "  ╚════╝ ",
    },
    {
        "  █████╗ ",
        " ██╔══██╗",
        " ╚██████║",
        "  ╚═══██║",
        "  █████╔╝",
        "  ╚════╝ ",
    },
};

static char* colon[DIGIT_HEIGHT] = {
    "     ", " ██╗ ", " ╚═╝ ", " ██╗ ", " ╚═╝ ", "     ",
};

void get_current_time(Time* t) {
  time_t raw_t;
  struct tm* time_info;

  time(&raw_t);
  time_info = localtime(&raw_t);

  t->hours = time_info->tm_hour;
  t->min = time_info->tm_min;
  t->seg = time_info->tm_sec;
}

void rclock(int c_y, int c_x, Time* t) {
  int hours_dozens = t->hours / 10, hours_units = t->hours % 10;
  int min_dozens = t->min / 10, min_units = t->min % 10;
  int seg_dozens = t->seg / 10, seg_units = t->seg % 10;

  for (int line = 0; line < DIGIT_HEIGHT; line++) {
    int current_x = c_x;

    // Hour HH
    mvprintw(c_y + line, current_x, "%s", numbers[hours_dozens][line]);
    current_x += DIGIT_WIDTH;

    mvprintw(c_y + line, current_x, "%s", numbers[hours_units][line]);
    current_x += DIGIT_WIDTH;

    // First :
    mvprintw(c_y + line, current_x, "%s", colon[line]);
    current_x += COLON_WIDTH;

    // Min MM
    mvprintw(c_y + line, current_x, "%s", numbers[min_dozens][line]);
    current_x += DIGIT_WIDTH;

    mvprintw(c_y + line, current_x, "%s", numbers[min_units][line]);
    current_x += DIGIT_WIDTH;

    // Second :
    mvprintw(c_y + line, current_x, "%s", colon[line]);
    current_x += COLON_WIDTH;

    // Seg SS
    mvprintw(c_y + line, current_x, "%s", numbers[seg_dozens][line]);
    current_x += DIGIT_WIDTH;

    mvprintw(c_y + line, current_x, "%s", numbers[seg_units][line]);
  }
}
