CC = gcc
CFLAGS = -Wall -Wextra -Werror -g -std=c11
LDFLAGS = -lm

TARGET = programa.o
SRC = $(wildcard src/*.c)

# 1. Compilar
all: $(TARGET)

$(TARGET): $(SRC)
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET) $(LDFLAGS)

gdb: all
	gdb --args ./$(TARGET) $(ARGS)

clean:
	rm -f $(TARGET)

.PHONY: all run gdb clean
