CXX = g++
CXXFLAGS = -std=c++17 -O2

TARGET = jesse

SRC = $(shell find src -name "*.cpp")

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

windows:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET).exe

clean:
	rm -f $(TARGET) $(TARGET).exe
