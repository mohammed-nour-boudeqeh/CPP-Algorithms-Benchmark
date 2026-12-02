#pragma once
#include <vector>

struct statistics {
    long long comparisons = 0;
    long long swaps = 0;
};

class SortingAlgorithms {
public:
    static void quickSort(std::vector<int>& arr, statistics& stats);
    static void mergeSort(std::vector<int>& arr, statistics& stats);
    static void heapSort(std::vector<int>& arr, statistics& stats);

private:
    static void quickSortHelper(std::vector<int>& arr, int low, int high, statistics& stats);
    static int partition(std::vector<int>& arr, int low, int high, statistics& stats);
    static void mergeSortHelper(std::vector<int>& arr, int left, int right, statistics& stats);
    static void merge(std::vector<int>& arr, int left, int mid, int right, statistics& stats);
    static void heapify(std::vector<int>& arr, int n, int i, statistics& stats);
};

class SearchingAlgorithms {
public:
    static int linearSearch(const std::vector<int>& arr, int target, statistics& stats);
    static int binarySearch(const std::vector<int>& arr, int target, statistics& stats);
};