CXX=g++

ifeq ($(OS),Windows_NT)
	RM=rm
	EXT=.exe
else
	RM=rm
	EXT=

endif


L0813_312o=L0813_312.o test_L0813_312.o

L0813_312.exe: $(L0813_312o)
	$(CXX) -o L0813_312.exe $(L0813_312o)

L0813_312.o: L0813_312.cpp
	$(CXX) $(CXXFLAGS) -c L0813_312.cpp

test_L0813_312.o: test_L0813_312.cpp L0813_312.hpp
	$(CXX) $(CXXFLAGS) -c test_L0813_312.cpp

.PHONY: clean run all
clean:
	$(RM) -f $(L0813_312o) L0813_312.exe
run:
	chcp 65001
	./L0813_312.exe
	chcp 866
all: ./L0813_312.exe run clean
