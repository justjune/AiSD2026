CXX      = g++
CXXFLAGS = -std=c++11

TARGET = L0435_155.exe
OBJS = L0435_155.o L0435_155Test.o

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(CXXFLAGS) -o $(TARGET) $(OBJS)

L0435_155.o: L0435_155.cpp L0435_155.hpp
	$(CXX) $(CXXFLAGS) -c L0435_155.cpp -o L0435_155.o

L0435_155Test.o: L0435_155Test.cpp L0435_155.hpp
	$(CXX) $(CXXFLAGS) -c L0435_155Test.cpp -o L0435_155Test.o

run: all
	./L0435_155.exe

clean:
	rm -f $(OBJS) $(TARGET)

.PHONY: all run clean