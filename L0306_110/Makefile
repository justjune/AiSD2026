CXX = g++
CXXFLAGS = -Wall -std=c++17
TARGET = L0306_110.exe
SRC = L0306_110test.cpp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

run: $(TARGET)
	chcp 65001 && ./$(TARGET) && chcp 866

clean:
	del $(TARGET)
