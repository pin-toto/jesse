#include "random.h"
#include <random>

int RandomInt(int start, int end) {
    
    static std::random_device rd;
    static std::mt19937 gen(rd());

    std::uniform_int_distribution<> dist(start, end);


    return dist(gen);
}