CC = clang
CFLAGS_EXTRA :=
CFLAGS := -std=c99 -Wall -Wextra $(CFLAGS_EXTRA)
DEBUG_FLAGS := $(CFLAGS) -fsanitize=address -g

all: build 
	./build/mrkd

.PHONY: build
build:
	mkdir -p build
	$(CC) $(CFLAGS) ./src/typr.c -o build/mrkd

debug-build:
	mkdir -p build
	$(CC) $(DEBUG_FLAGS) -g src/typr.c -o build/typr.debug

clean:
	rm -r build
