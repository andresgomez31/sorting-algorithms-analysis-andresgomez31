[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/-1HAIb3s)
# Sorting Algorithms Analysis

On this coding excersice you will be analyzing 8 common sorting algorithms. Make sure that you document you conclusions in the [Conclusions](#conclusions) section.

Follow instructions from the `Let's code` section at:
https://talks.obedmr.com/content/data-structures/sorting/sorting.html

Include your profile code that you implemented at [ds-profiler](https://github.com/CodersSquad/ds-profiler).

Here the list of sorting algorithms that must be implemented in the [sorting.cpp](./sorting.cpp) file. Don't modify the functions definition.

- Bubble Sort
- Selection Sort
- Insertion Sort
- Merge Sort
- Quick Sort
- Shell Sort
- Heap Sort
- Bucket Sort

## How your program will be tested

**Manual Testing** (please follow the given output format)

Below some examples of executions:

```
./main --algorithm bubble-sort
./main --algorithm bubble-sort 
./main --algorithm selection-sort 
./main --algorithm merge-sort 
./main --algorithm quick-sort 
./main --algorithm shell-sort 
./main --algorithm heap-sort 
./main --algorithm bucket-sort 
```

**With Automation (this is how the professor will test)**

```
make test
```

## Expected Output (of the profiler)

Alongside the `profiler` output, the sorting algorithm should be displayed. Below an example.

```
========================================
| My Profiler       |  program_name    |
|-------------------|------------------|
| Sorting Algorithm | <algorithm_name> |
| Execution Time    | 125 nanoseconds  |
| Memory Usage      | 1 MB             |
========================================
```

## Conclusions


The algorithms implemented are all different but have the same purpose, **sorting**. As the data increases, an efficient sorting algorithm is needed in order to reach the goal in less time. 

For this, we are comparing the results between 7 different algorithms:


| Algorithm      | Best Case     | Average Case   | Worst Case     | Space Complexity |
|----------------|--------------|----------------|----------------|------------------|
| Bubble Sort    | O(n)         | O(n²)          | O(n²)          | O(1)             |
| Selection Sort | O(n²)        | O(n²)          | O(n²)          | O(1)             |
| Insertion Sort | O(n)         | O(n²)          | O(n²)          | O(1)             |
| Merge Sort     | O(n log n)   | O(n log n)     | O(n log n)     | O(n)             |
| Quick Sort     | O(n log n)   | O(n log n)     | O(n²)          | O(log n)         |
| Shell Sort     | O(n log n)   | O(n^(3/2))\*   | O(n²)          | O(1)             |
| Heap Sort      | O(n log n)   | O(n log n)     | O(n log n)     | O(1)             |
| Bucket Sort    | O(n + k)     | O(n + k)       | O(n²)          | O(n + k)         |

\* Average case for Shell Sort depends on the gap sequence. With the best sequences, it's close to O(n log n).

Where there's no exactly a winner in terms of efficiency, because we are not considering how the data is stored or maybe the actual solution approach. 

The great majority of the compared algorithms have _n²_ time complexity, when some of them have _n log n_, which would be the best for very large datasets. 
However, in the best case, the most simple algorithms are the most efficient, because with only **one** cycle, it can verify if the array is sorted. Anyways, this can be implemented easily on the others algorithms, but would take O(x + n) where _x_ is the actual time of the algorithm. 


## Grading Policy
| Rubric                 | Points |
|------------------------|--------|
| Sorting Algorithms (8) | 50     |
| Conclusions            | 50     |
| Total                  | 100    |
