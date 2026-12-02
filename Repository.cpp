#include "Repository.h"
#include <random>
#include <algorithm>

namespace {
    int randomInt(int minVal, int maxVal) {
        static std::mt19937 rng(std::random_device{}());
        std::uniform_int_distribution<int> dist(minVal, maxVal);
        return dist(rng);
    }
}

void DataRepository::generateRandom(int n, int minVal, int maxVal) {
    data.clear();
    data.reserve(n);

    for (int i = 0; i < n; ++i)
        data.push_back(randomInt(minVal, maxVal));
}

void DataRepository::load(const std::vector<int>& values) {
    data = values;
}

std::vector<int> DataRepository::sortedCopy() const {
    std::vector<int> copy = data;
    std::sort(copy.begin(), copy.end());
    return copy;
}

std::vector<int> DataRepository::reverseSortedCopy() const {
    std::vector<int> copy = sortedCopy();
    std::reverse(copy.begin(), copy.end());
    return copy;
}

const std::vector<int>& DataRepository::get() const noexcept {
    return data;
}

size_t DataRepository::size() const noexcept {
    return data.size();
}