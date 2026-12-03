CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: L0407_153.exe

L0407_153.exe: L0407_153.cpp Test.cpp L0407_153.hpp
	$(CXX) $(CXXFLAGS) L0407_153.cpp Test.cpp -o L0407_153.exe

run: L0407_153.exe
	./L0407_153.exe

clean:
	rm -f L0407_153.exe

.PHONY: all run clean
