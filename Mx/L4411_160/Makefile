CXX = g++
CXXFLAGS = -Wall -std=c++17

TARGET = L4411_160.exe
SRCS = L4411_160.cpp L4411_160_example.cpp
OBJS = $(SRCS:.cpp=.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET)

%.o: %.cpp L4411_160.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	cmd /C "del /Q $(OBJS) $(TARGET) 2>NUL & exit /B 0"