TARGET = L1005_358.exe
OBJS = L1005_358.o L1005_358test.o

all: $(TARGET)

$(TARGET): $(OBJS)
	g++ -o $(TARGET) $(OBJS)

L1005_358.o: L1005_358.cpp L1005_358.hpp
	g++ -c L1005_358.cpp

L1005_358test.o: L1005_358test.cpp L1005_358.hpp
	g++ -c L1005_358test.cpp

run: $(TARGET)
	chcp 65001
	./$(TARGET)
	chcp 866

clean:
	-rm -f $(OBJS) $(TARGET)

.PHONY: all run clean
