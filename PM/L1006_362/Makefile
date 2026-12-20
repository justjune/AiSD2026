CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic

TARGET = L1006_362.exe
OBJECTS = L1006_362.o L1006_362test.o

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CXX) -o $(TARGET) $(OBJECTS)

L1006_362.o: L1006_362.cpp L1006_362.hpp
	$(CXX) $(CXXFLAGS) -c L1006_362.cpp

L1006_362test.o: L1006_362test.cpp L1006_362.hpp
	$(CXX) $(CXXFLAGS) -c L1006_362test.cpp

clean:
	rm -f $(TARGET) $(OBJECTS)

.PHONY: all clean
