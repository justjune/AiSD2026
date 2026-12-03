CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra

all: L0409_155.exe

L0409_155.exe: L0409_155.cpp Test.cpp L0409_155.hpp
	$(CXX) $(CXXFLAGS) L0409_155.cpp Test.cpp -o L0409_155.exe

run: L0409_155.exe
	./L0409_155.exe

clean:
	rm -f L0409_155.exe

.PHONY: all run clean
