CC = gcc
CFLAGS = -Wall -Wextra -g -Iinclude
LDFLAGS = -lncurses

SRC = $(wildcard src/*.c)
OBJ = $(SRC:src/%.c = %.o)
TARGET = mini-agent

all: $(TARGET)

$(TARGET): $(OBJ)
		$(CC) $(OBJ) -o $(TARGET) $(LDFLAGS)

%.o: src/%.c
		$(CC) $(CFLAGS) -c $< -o $@

clean:
		rm -rf build $(TARGET)

.PHONY: all clean