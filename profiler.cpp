#include "profiler.hpp"
#include <chrono>
#include <cstddef>

// Internal globals
static std::chrono::high_resolution_clock::time_point startTime;
static long long executionTime = 0;
static std::size_t memoryUsage = 0; // Replace later if you implement real memory tracking

void startProfiling() {
    startTime = std::chrono::high_resolution_clock::now();
}

void stopProfiling() {
    auto endTime = std::chrono::high_resolution_clock::now();
    auto duration =
        std::chrono::duration_cast<std::chrono::nanoseconds>(endTime - startTime);

    executionTime = duration.count();

    // Placeholder memory measurement:
    memoryUsage = 1ULL * 1024ULL * 1024ULL; // 1 MB
}

long long getExecutionTime() {
    return executionTime;
}

std::size_t getMemoryUsage() {
    return memoryUsage;
}

