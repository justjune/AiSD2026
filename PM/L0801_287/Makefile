CXX=g++

ifeq ($(OS),Windows_NT)
	RM=rm
	EXT=.exe
else
	RM=rm
	EXT=

endif


L0801_287.o=L0801_287.o test_L0801_287.o

L0801_287.exe: $(L0801_287.o)
	$(CXX) -o L0801_287.exe $(L0801_287.o)

L0801_287.o: L0801_287.cpp
	$(CXX) $(CXXFLAGS) -c L0801_287.cpp

test_L0801_287.o: test_L0801_287.cpp L0801_287.hpp
	$(CXX) $(CXXFLAGS) -c test_L0801_287.cpp

.PHONY: clean run all
clean:
	$(RM) -f $(L0801_287.o) L0801_287.exe
run:
	chcp 65001
	./L0801_287.exe
	chcp 866
all: ./L0801_287.exe run clean
