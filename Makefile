CXX = g++
WINCXX = x86_64-w64-mingw32-g++

CXXFLAGS = -std=c++17 -O2

BUILD_DIR = build

TARGET = $(BUILD_DIR)/jesse
WIN_TARGET = $(BUILD_DIR)/jesse.exe

SRC = $(shell find src -name "*.cpp")

all:
	mkdir -p $(BUILD_DIR)
	$(CXX) $(CXXFLAGS) $(SRC) -o $(TARGET)

windows:
	mkdir -p $(BUILD_DIR)
	$(WINCXX) $(CXXFLAGS) -Os -s -flto -static-libgcc -static-libstdc++ $(SRC) -o $(WIN_TARGET)

clean:
	rm -rf $(BUILD_DIR)
