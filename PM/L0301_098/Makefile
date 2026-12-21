CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic

TARGET = L0301_098test
SRCS = L0301_098test.cpp
HDRS = L0301_098.h

all: $(TARGET)

$(TARGET): $(SRCS) $(HDRS)
	$(CXX) $(CXXFLAGS) $(SRCS) -o $@

test: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all test clean
