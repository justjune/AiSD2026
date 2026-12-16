CXX = g++
CXXFLAGS = -Wall -std=c++17

TARGET = L0449_154.exe
SRCS = L0449_154.cpp L0449_154_example.cpp
OBJS = $(SRCS:.cpp=.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET)

%.o: %.cpp L0449_154.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	cmd /C "del /Q $(OBJS) $(TARGET) 2>NUL & exit /B 0"