CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: L0408_155.exe

L0408_155.exe: L0408_155.cpp Test.cpp L0408_155.hpp
	$(CXX) $(CXXFLAGS) L0408_155.cpp Test.cpp -o L0408_155.exe

run: L0408_155.exe
	./L0408_155.exe

clean:
	rm -f L0408_155.exe

.PHONY: all run clean
