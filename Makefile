.PHONY: all build run test clean configure

BUILD_DIR := build

all: build

configure:
	cmake -B $(BUILD_DIR) -S .

build: configure
	cmake --build $(BUILD_DIR)

run: build
	./$(BUILD_DIR)/main

test: build
	ctest --test-dir $(BUILD_DIR)

clean:
	rm -rf $(BUILD_DIR)
