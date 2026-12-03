CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: L0412_162.exe

L0412_162.exe: L0412_162.cpp Test.cpp L0412_162.hpp
	$(CXX) $(CXXFLAGS) L0412_162.cpp Test.cpp -o L0412_162.exe

run: L0412_162.exe
	./L0412_162.exe

clean:
	rm -f L0412_162.exe

.PHONY: all run clean
