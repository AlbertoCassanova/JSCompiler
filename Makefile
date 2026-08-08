CC      ?= gcc
CFLAGS  ?= -std=c99 -g -O0 -O2 -Wall -Wextra -Wpedantic

SRCS = src/main.c
HDRS = src/utils.h

cjsc: $(SRCS) $(HDRS)
	$(CC) $(CFLAGS) -o $@ $(SRCS)