#include <iostream>
#include "sorting.h"
#include <algorithm>

template <typename T>
void bubbleSort(std::vector<T>& arr) {
	bool swapped = false;
	for (int i = 0; i < arr.size(); i++) {
		for (int j = 0; j < arr.size() - 1 - i; j++) {
			if (arr[j] > arr[j + 1]) {
				std::swap(arr[j], arr[j + 1]);
				swapped = true;
			}
		}
		if (!swapped) {
			break;
		}
		swapped = false;
	}
}

template <typename T>
void selectionSort(std::vector<T>& arr) {
	int min = 0;

	for (int i = 0; i < arr.size() - 1; i++) {
		min = i;
		for (int j = i + 1; j < arr.size(); j++) {
		       if (arr[j] < arr[min]) {
			       min = j;
		       }
		}

		if (min != i) {
			std::swap(arr[i], arr[min]);
		}
	}
}

template <typename T>
void insertionSort(std::vector<T>& arr) {
	for (int i = 0; i < arr.size(); i++) {
		T element = arr[i];
		int j = i - 1;

		while (j >= 0 && arr[j] > element) {
			arr[j + 1] = arr[j];
			j = j - 1;
		}

		arr[j + 1] = element;
	}
}

template <typename T>
void merge(std::vector<T>& arr, int left, int mid, int right) {
    std::vector<T> temp(right - left + 1);
    int i = left, j = mid + 1, k = 0;

    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) temp[k++] = arr[i++];
        else temp[k++] = arr[j++];
    }

    while (i <= mid) temp[k++] = arr[i++];
    while (j <= right) temp[k++] = arr[j++];

    for (int t = 0; t < k; t++) {
        arr[left + t] = temp[t];
    }
}

template <typename T>
void mergeSortHelper(std::vector<T>& arr, int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSortHelper(arr, left, mid);
    mergeSortHelper(arr, mid + 1, right);
    merge(arr, left, mid, right);
}

template <typename T>
void mergeSort(std::vector<T>& arr) {
    if (arr.empty()) return;
    mergeSortHelper(arr, 0, arr.size() - 1);
}


template <typename T>
int partition(std::vector<T>& arr, int low, int high) {
    T pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; j++) {
        if (arr[j] <= pivot) {
            i++;
            std::swap(arr[i], arr[j]);
        }
    }
    std::swap(arr[i + 1], arr[high]);
    return i + 1;
}

template <typename T>
void quickSortHelper(std::vector<T>& arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSortHelper(arr, low, pi - 1);
        quickSortHelper(arr, pi + 1, high);
    }
}

template <typename T>
void quickSort(std::vector<T>& arr) {
    if (arr.empty()) return;
    quickSortHelper(arr, 0, arr.size() - 1);
}

template <typename T>
void shellSort(std::vector<T>& arr) {
    int n = arr.size();
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            T temp = arr[i];
            int j;
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
            }
            arr[j] = temp;
        }
    }
}

template <typename T>
void heapify(std::vector<T>& arr, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest]) largest = left;
    if (right < n && arr[right] > arr[largest]) largest = right;

    if (largest != i) {
        std::swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

template <typename T>
void heapSort(std::vector<T>& arr) {
    int n = arr.size();
    for (int i = n / 2 - 1; i >= 0; i--) heapify(arr, n, i);
    for (int i = n - 1; i > 0; i--) {
        std::swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}



template <typename T>
void bucketSort(std::vector<T>& arr) {
    if (arr.empty()) return;

    T maxVal = *max_element(arr.begin(), arr.end());
    int n = arr.size();

    // Number of buckets = n
    std::vector<std::vector<T>> buckets(n);

    for (int i = 0; i < n; i++) {
        int idx = (arr[i] * n) / (maxVal + 1); // scale to bucket
        buckets[idx].push_back(arr[i]);
    }

    for (auto& bucket : buckets) {
        std::sort(bucket.begin(), bucket.end());
    }

    int k = 0;
    for (auto& bucket : buckets) {
        for (auto& val : bucket) {
            arr[k++] = val;
        }
    }
}

