CXX = g++
CXXFLAGS = -Wall -std=c++17

TARGET = L0446_151.exe
SRCS = L0446_151.cpp L0446_151_example.cpp
OBJS = $(SRCS:.cpp=.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET)

%.o: %.cpp L0446_151.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	cmd /C "del /Q $(OBJS) $(TARGET) 2>NUL & exit /B 0"