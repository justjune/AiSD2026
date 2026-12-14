CXX=g++

ifeq ($(OS),Windows_NT)
	RM=rm
	EXT=.exe
else
	RM=rm
	EXT=

endif


L0000_001o=L0000_001.o test_L0000_001.o

L0000_001.exe: $(L0000_001o)
	$(CXX) -o L0000_001.exe $(L0000_001o)

L0000_001.o: L0000_001.cpp
	$(CXX) $(CXXFLAGS) -c L0000_001.cpp

test_L0000_001.o: test_L0000_001.cpp L0000_001.hpp
	$(CXX) $(CXXFLAGS) -c test_L0000_001.cpp

.PHONY: clean run all
clean:
	$(RM) -f $(L0000_001o) L0000_001.exe
run:
	chcp 65001
	./L0000_001.exe
	chcp 866
all: ./L0000_001.exe run clean
