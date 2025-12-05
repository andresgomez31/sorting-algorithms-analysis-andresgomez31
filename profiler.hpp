#ifndef PROFILER_HPP
#define PROFILER_HPP

#include <cstddef>
#include <cstdint>

void startProfiling();
void stopProfiling();

// New getters
long long getExecutionTime();   // nanoseconds
std::size_t getMemoryUsage();   // bytes (or fake value if you don’t measure memory yet)

#endif

