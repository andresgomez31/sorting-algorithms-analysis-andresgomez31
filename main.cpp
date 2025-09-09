#include <iostream>
#include <cstdlib> // For rand(), srand()
#include <ctime>   // For time()
#include "profiler.h"
#include "sorting.h"

int generateRandomInt(int min, int max) {
    // Seed the random number generator only once
    static bool seeded = false;
    if (!seeded) {
        srand(time(NULL));
        seeded = true;
    }
    return min + (rand() % (max - min + 1));
}

int main(int argc, char **argv) {
    std::vector<int> arr;

    // Generate our randomly unsorded integers array
    for (int i = 0; i < 10000000; i++)
      arr.push_back(generateRandomInt(0, 10000000));
    
    std::cout << "Hello from main!" << std::endl;
    startProfiling(); // Call a function from profiler.cpp
    // ... your main program logic ...
    stopProfiling();  // Call a function from profiler.cpp
    return 0;
}
