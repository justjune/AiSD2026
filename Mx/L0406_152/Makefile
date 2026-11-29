CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: L0406_152.exe

L0406_152.exe: L0406_152.cpp Test.cpp L0406_152.hpp
	$(CXX) $(CXXFLAGS) L0406_152.cpp Test.cpp -o L0406_152.exe

run: L0406_152.exe
	./L0406_152.exe

clean:
	rm -f L0406_152.exe

.PHONY: all run clean
