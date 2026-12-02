#include "Logic.h"

int SearchingAlgorithms::linearSearch(const std::vector<int>& arr, int target, statistics& stats) {
    for (size_t i = 0; i < arr.size(); ++i) {
        stats.comparisons++;
        if (arr[i] == target)
            return static_cast<int>(i);
    }
    return -1;
}

int SearchingAlgorithms::binarySearch(const std::vector<int>& arr, int target, statistics& stats) {
    int low = 0;
    int high = static_cast<int>(arr.size()) - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        stats.comparisons++;
        if (arr[mid] == target)
            return mid;

        stats.comparisons++;
        if (arr[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}
