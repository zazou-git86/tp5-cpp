CXX = g++
CXXFLAGS = -pedantic -std=c++11 -Wall -Wextra -I./include

.PHONY: all clean

all: main

main: main.o 
	$(CXX) $^ -o $@

main.o: src/main.cpp include/Comparator.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	rm -f main  *.o