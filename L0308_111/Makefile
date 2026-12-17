CXX = g++
CXXFLAGS = -Wall -std=c++17
TARGET = L0308_111.exe
SRC = L0308_111test.cpp

all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

run: $(TARGET)
	chcp 65001 && ./$(TARGET) && chcp 866

clean:
	del $(TARGET)
