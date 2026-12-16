CXX = g++
CXXFLAGS = -Wall -std=c++17

TARGET = L0447_152.exe
SRCS = L0447_152.cpp L0447_152_example.cpp
OBJS = $(SRCS:.cpp=.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET)

%.o: %.cpp L0447_152.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	cmd /C "del /Q $(OBJS) $(TARGET) 2>NUL & exit /B 0"