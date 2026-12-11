CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2
TARGET   = L702_240.exe
SRCS     = L702_240.cpp L702_240tests.cpp
OBJS     = $(SRCS:.cpp=.o)
HDRS     = L702_240.hpp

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