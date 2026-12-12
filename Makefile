CXX = g++
WINCXX = x86_64-w64-mingw32-g++

CXXFLAGS = -std=c++17 -O2

TARGET = jesse

SRC = $(shell find src -name "*.cpp")

all:
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

windows:
	$(WINCXX) $(CXXFLAGS) -Os -s -flto -static-libgcc -static-libstdc++ $(SRC) -o $(TARGET).exe
clean:
	rm -f $(TARGET) $(TARGET).exe
