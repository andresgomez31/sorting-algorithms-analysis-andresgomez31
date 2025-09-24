#include <iostream>
#include <cstdlib> // For rand(), srand()
#include <ctime>   // For time()
#include <string.h>
#include <vector>
#include "profiler.hpp"
#include "sorting.hpp"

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
    for (int i = 0; i < 1000; i++)
      arr.push_back(generateRandomInt(0, 10000000));
    
    std::cout << "Hello from main!" << std::endl;
    startProfiling(); // Call a function from profiler.cpp


	char* algorithm = argv[2];
	char* av_algorithms[] = {
		"bubble-sort", "selection-sort", "merge-sort", "quick-sort",
	       	"shell-sort", "heap-sort", "bucket-sort"
	};

	bool is_valid_algorithm = false;
	int alg;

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
		case 0:
			bubbleSort(arr);
			break;
		case 1:
			selectionSort(arr);
			break;
		case 2:
			mergeSort(arr);
			break;
		case 3:
			quickSort(arr);
			break;
		case 4:
			shellSort(arr);
			break;
		case 5:
			heapSort(arr);
			break;
		case 6:
			bucketSort(arr);
			break;
		default:
			throw std::invalid_argument("I don't know what you did to get here. Check main validations for argv[2]");
			break;
	}

    stopProfiling();  // Call a function from profiler.cpp
    return 0;
}
