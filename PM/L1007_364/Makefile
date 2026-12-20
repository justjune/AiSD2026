CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic

TARGET = L1007_364.exe
SOURCES = L1007_364.cpp L1007_364test.cpp
HEADERS = L1007_364.hpp

all: $(TARGET)

$(TARGET): $(SOURCES) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

test: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all test clean
