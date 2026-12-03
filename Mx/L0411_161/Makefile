CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: L0411_161.exe

L0411_161.exe: L0411_161.cpp Test.cpp L0411_161.hpp
	$(CXX) $(CXXFLAGS) L0411_161.cpp Test.cpp -o L0411_161.exe

run: L0411_161.exe
	./L0411_161.exe

clean:
	rm -f L0411_161.exe

.PHONY: all run clean
