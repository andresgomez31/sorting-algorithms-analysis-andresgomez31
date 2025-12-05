#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <string.h>
#include <vector>
#include "profiler.hpp"
#include "sorting.hpp"

int generateRandomInt(int min, int max) {
    static bool seeded = false;
    if (!seeded) {
        srand(time(NULL));
        seeded = true;
    }
    return min + (rand() % (max - min + 1));
}

int main(int argc, char **argv) {
    if (argc < 3) {
        std::cerr << "Usage: " << argv[0] << " <program_name> <algorithm>" << std::endl;
        return 1;
    }

    std::vector<int> arr;
    for (int i = 0; i < 1000; i++)
        arr.push_back(generateRandomInt(0, 100));

    startProfiling();

    char* algorithm = argv[2];
    const char* av_algorithms[] = {
        "bubble-sort", "selection-sort", "merge-sort", "quick-sort",
        "shell-sort", "heap-sort", "bucket-sort"
    };

    bool is_valid_algorithm = false;
    int alg = -1;

    for (int i = 0; i < 7; i++) {
        if (strcmp(algorithm, av_algorithms[i]) == 0) {
            is_valid_algorithm = true;
            alg = i;
        }
    }

    if (!is_valid_algorithm) {
        throw std::invalid_argument(
            "Invalid argument: choose some of the following:\n\t bubble-sort, selection-sort, merge-sort, quick-sort, shell-sort, heap-sort, bucket-sort."
        );
    }

    switch (alg) {
        case 0: bubbleSort(arr); break;
        case 1: selectionSort(arr); break;
        case 2: mergeSort(arr); break;
        case 3: quickSort(arr); break;
        case 4: shellSort(arr); break;
        case 5: heapSort(arr); break;
        case 6: bucketSort(arr); break;
    }

    stopProfiling();

    long long execTime = getExecutionTime();   // nanoseconds
    size_t memoryUsed = getMemoryUsage();      // bytes

    std::cout << "========================================\n";
    std::cout << "| " << std::left << std::setw(17) << "My Profiler"
              << " | " << std::left << std::setw(16) << argv[1] << "|\n";
    std::cout << "|-------------------|------------------|\n";
    std::cout << "| " << std::left << std::setw(17) << "Sorting Algorithm"
              << " | " << std::left << std::setw(16) << algorithm << "|\n";
    std::cout << "| " << std::left << std::setw(17) << "Execution Time"
              << " | " << std::left << std::setw(16)
              << (std::to_string(execTime) + " nanoseconds") << "|\n";
    std::cout << "| " << std::left << std::setw(17) << "Memory Usage"
              << " | " << std::left << std::setw(16)
              << (std::to_string(memoryUsed / (1024 * 1024)) + " MB") << "|\n";
    std::cout << "========================================\n";

    return 0;
}

