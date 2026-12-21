CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic

TARGET = L1015_370.exe
SOURCES = L1015_370.cpp L1015_370test.cpp
HEADERS = L1015_370.hpp

all: $(TARGET)

$(TARGET): $(SOURCES) $(HEADERS)
	$(CXX) $(CXXFLAGS) $(SOURCES) -o $(TARGET)

test: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all test clean
