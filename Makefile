/* Makefile */
CC = gcc
CFLAGS = -Wall -g
LDFLAGS = -lpthread
SRCS = src/main.c
OBJS = $(SRCS:.c=.o)
EXEC = async-epoll-kqueue-system

all: $(EXEC)

$(EXEC): $(OBJS)
	$(CC) -o $@ $^ $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

run: all
	./$(EXEC)

test: all
	./tests/test_runner

clean:
	rm -f $(OBJS) $(EXEC)