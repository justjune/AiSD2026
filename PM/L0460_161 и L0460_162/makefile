CXX      = g++
CXXFLAGS = -std=c++11

TARGET = L0460.exe
OBJS = L0460_161.o L0460_162.o L0460Test.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

L0460_161.o: L0460_161.cpp L0460_161.hpp L0460_162.hpp
	$(CXX) $(CXXFLAGS) -c L0460_161.cpp -o L0460_161.o

L0460_162.o: L0460_162.cpp L0460_162.hpp
	$(CXX) $(CXXFLAGS) -c L0460_162.cpp -o L0460_162.o

L0460Test.o: L0460Test.cpp L0460_161.hpp L0460_162.hpp
	$(CXX) $(CXXFLAGS) -c L0460Test.cpp -o L0460Test.o

run: all
	./L0460.exe

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all run clean