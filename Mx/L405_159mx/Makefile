CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2
TARGET   = L405_159.exe
SRCS     = L405_159.cpp L405_159tests.cpp
OBJS     = $(SRCS:.cpp=.o)
HDRS     = L405_159.hpp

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