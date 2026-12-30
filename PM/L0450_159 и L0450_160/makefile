CXX      = g++
CXXFLAGS = -std=c++11

TARGET = L0450.exe
OBJS = L0450_159.o L0450_160.o L0450Test.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

L0450_159.o: L0450_159.cpp L0450_159.hpp L0450_160.hpp
	$(CXX) $(CXXFLAGS) -c L0450_159.cpp -o L0450_159.o

L0450_160.o: L0450_160.cpp L0450_160.hpp
	$(CXX) $(CXXFLAGS) -c L0450_160.cpp -o L0450_160.o

L0450Test.o: L0450Test.cpp L0450_159.hpp L0450_160.hpp
	$(CXX) $(CXXFLAGS) -c L0450Test.cpp -o L0450Test.o

run: all
	./L0450.exe

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all run clean