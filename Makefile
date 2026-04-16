BUILD := build
CC := cc
CFLAGS := -std=c99 -Wall -Wextra -pedantic -Isrc -Iextern/Unity/src

OBJS := $(BUILD)/power.o $(BUILD)/unity.o $(BUILD)/test_power.o
BIN := $(BUILD)/test_power

.PHONY: all test clean

all: $(BIN)

$(BIN): $(OBJS)
	$(CC) $(OBJS) -o $@

$(BUILD)/power.o: src/power.c | $(BUILD)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD)/unity.o: extern/Unity/src/unity.c | $(BUILD)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD)/test_power.o: test/test_power.c | $(BUILD)
	$(CC) $(CFLAGS) -c $< -o $@

$(BUILD):
	mkdir -p $(BUILD)

test: $(BIN)
	./$(BIN)

clean:
	rm -rf $(BUILD)
