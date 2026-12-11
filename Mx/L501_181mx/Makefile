CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2
TARGET   = L501_181.exe
SRCS     = L501_181.cpp L501_181tests.cpp
OBJS     = $(SRCS:.cpp=.o)
HDRS     = L501_181.hpp

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) -o $@ $^

%.o: %.cpp $(HDRS)
	$(CXX) $(CXXFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	$(RM) $(OBJS) $(TARGET)

.PHONY: all run clean