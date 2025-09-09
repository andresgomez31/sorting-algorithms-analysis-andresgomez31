#ifndef SORTING_H
#define SORTING_H

#include <vector>

template <typename T>
void bubbleSort(std::vector<T>& arr);
template <typename T>
void selectionSort(std::vector<T>& arr);
template <typename T>
void insertionSort(std::vector<T>& arr);
template <typename T>
void mergeSort(std::vector<T>& arr);
template <typename T>
void quickSort(std::vector<T>& arr);
template <typename T>
void shellSort(std::vector<T>& arr);
template <typename T>
void heapSort(std::vector<T>& arr);
template <typename T>
void bucketSort(std::vector<T>& arr);

#endif // SORTING_H
