CXX      = g++
CXXFLAGS = -std=c++17 -Wall -Wextra -O2
TARGET   = L706_251.exe
SRCS     = L706_251.cpp L706_251tests.cpp
OBJS     = $(SRCS:.cpp=.o)
HDRS     = L706_251.hpp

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