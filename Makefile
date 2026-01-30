CC = gcc
TARGET = tuiclock
CFLAGS = -Wall -Wextra -Werror -pedantic
SRC = main.c clock.c
OBJS = $(SRC:.c=.o)
LFLAGS = -lncurses

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CC) $(OBJS) -o $(TARGET) $(LFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

fmt:
	clang-format -i --style=Google *.[ch]

clean:
	rm -f $(OBJS) $(TARGET)
