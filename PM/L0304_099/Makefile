CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic

TARGET = L0304_099test
SRCS = L0304_099.cpp L0304_099test.cpp
HDRS = L0304_099.h ../L0301_098/L0301_098.h

all: $(TARGET)

$(TARGET): $(SRCS) $(HDRS)
	$(CXX) $(CXXFLAGS) $(SRCS) -o $@

test: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all test clean
