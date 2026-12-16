CXX = g++
CXXFLAGS = -Wall -std=c++17

TARGET = L0443_149.exe
SRCS = L0443_149.cpp L0443_149_example.cpp
OBJS = $(SRCS:.cpp=.o)

.PHONY: all clean

all: $(TARGET)

$(TARGET): $(OBJS)
	$(CXX) $(OBJS) -o $(TARGET)

%.o: %.cpp L0443_149.h
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	cmd /C "del /Q $(OBJS) $(TARGET) 2>NUL & exit /B 0"