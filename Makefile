CXX ?= c++
CXXFLAGS ?= -std=c++20 -Wall -Wextra -Wpedantic -O2
DAY ?= 1
INPUT ?= input

SOURCES := main.c++ days/day01.cpp days/day02.cpp
TARGET := aoc

.PHONY: all run clean

all: $(TARGET)

$(TARGET): $(SOURCES) days/day01.hpp days/day02.hpp common/utils.hpp
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

run: $(TARGET)
	./$(TARGET) $(DAY) $(INPUT)

clean:
	rm -f $(TARGET)
