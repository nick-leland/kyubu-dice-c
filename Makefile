CC = gcc
CFLAGS = -Wall -Wextra $(shell pkg-config --cflags raylib)
LIBS = $(shell pkg-config --cflags --libs raylib) -lm -lX11

SRC = $(wildcard src/*.c)
TARGET = build/kyubu

all:
	mkdir -p build
	$(CC) $(CFLAGS) $(SRC) -o $(TARGET) $(LIBS)

run: all
	./$(TARGET)

clean:
	rm -rf build
