CC = gcc
CFLAGS = -O2 -g -ffunction-sections -fdata-sections

all: build/firmware.elf

build/firmware.elf: src/main.c
	mkdir -p build
	$(CC) $(CFLAGS) -o build/firmware.elf src/main.c

clean:
	rm -rf build
