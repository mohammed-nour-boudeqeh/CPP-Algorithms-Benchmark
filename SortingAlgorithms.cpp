#include "Logic.h"
#include <utility>

// ---------------- QuickSort ----------------
int SortingAlgorithms::partition(std::vector<int>& arr, int low, int high, statistics& stats) {
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; ++j) {
        stats.comparisons++;
        if (arr[j] <= pivot) {
            ++i;
            std::swap(arr[i], arr[j]);
            stats.swaps++;
        }
    }

    std::swap(arr[i + 1], arr[high]);
    stats.swaps++;
    return i + 1;
}

void SortingAlgorithms::quickSortHelper(
    std::vector<int>& arr,
    int low,
    int high,
    statistics& stats)
{
    if (low >= high)
        return;

    int pi = partition(arr, low, high, stats);

    quickSortHelper(arr, low, pi - 1, stats);
    quickSortHelper(arr, pi + 1, high, stats);
}

void SortingAlgorithms::quickSort(std::vector<int>& arr, statistics& stats) {
    if (!arr.empty())
        quickSortHelper(arr, 0, static_cast<int>(arr.size()) - 1, stats);
}

// ---------------- MergeSort ----------------
void SortingAlgorithms::merge(std::vector<int>& arr, int left, int mid, int right, statistics& stats) {
    std::vector<int> leftArr(arr.begin() + left, arr.begin() + mid + 1);
    std::vector<int> rightArr(arr.begin() + mid + 1, arr.begin() + right + 1);

    size_t i = 0, j = 0;
    int k = left;

    while (i < leftArr.size() && j < rightArr.size()) {
        stats.comparisons++;
        if (leftArr[i] <= rightArr[j])
            arr[k++] = leftArr[i++];
        else
            arr[k++] = rightArr[j++];
        stats.swaps++;
    }

    while (i < leftArr.size()) { arr[k++] = leftArr[i++]; stats.swaps++; }
    while (j < rightArr.size()) { arr[k++] = rightArr[j++]; stats.swaps++; }
}

void SortingAlgorithms::mergeSortHelper(std::vector<int>& arr, int left, int right, statistics& stats) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        mergeSortHelper(arr, left, mid, stats);
        mergeSortHelper(arr, mid + 1, right, stats);
        merge(arr, left, mid, right, stats);
    }
}

void SortingAlgorithms::mergeSort(std::vector<int>& arr, statistics& stats) {
    if (!arr.empty())
        mergeSortHelper(arr, 0, static_cast<int>(arr.size()) - 1, stats);
}

// ---------------- HeapSort ----------------
void SortingAlgorithms::heapify(std::vector<int>& arr, int n, int i, statistics& stats) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n) {
        stats.comparisons++;
        if (arr[left] > arr[largest])
            largest = left;
    }

    if (right < n) {
        stats.comparisons++;
        if (arr[right] > arr[largest])
            largest = right;
    }

    if (largest != i) {
        std::swap(arr[i], arr[largest]);
        stats.swaps++;
        heapify(arr, n, largest, stats);
    }
}

void SortingAlgorithms::heapSort(std::vector<int>& arr, statistics& stats) {
    int n = static_cast<int>(arr.size());

    for (int i = n / 2 - 1; i >= 0; --i)
        heapify(arr, n, i, stats);

    for (int i = n - 1; i > 0; --i) {
        std::swap(arr[0], arr[i]);
        stats.swaps++;
        heapify(arr, i, 0, stats);
    }
}