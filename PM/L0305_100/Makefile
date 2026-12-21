CXX = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -pedantic

TARGET = L0305_100test
SRCS = L0305_100.cpp L0305_100test.cpp ../L0304_099/L0304_099.cpp
HDRS = L0305_100.h ../L0304_099/L0304_099.h ../L0301_098/L0301_098.h

all: $(TARGET)

$(TARGET): $(SRCS) $(HDRS)
	$(CXX) $(CXXFLAGS) $(SRCS) -o $@

test: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all test clean
