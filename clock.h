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

#ifndef CLOCK_H
#define CLOCK_H

#define DIGIT_HEIGHT 6
#define DIGIT_WIDTH 9
#define COLON_WIDTH 5

#define CLOCK_WIDTH ((DIGIT_WIDTH * 6) + (COLON_WIDTH * 2))

typedef struct {
  int hours;
  int min;
  int seg;
} Time;

void rclock(int c_y, int c_x, Time* t);
void get_current_time(Time* t);

#endif
