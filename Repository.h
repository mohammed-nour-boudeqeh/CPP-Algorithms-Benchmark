#pragma once
#include <vector>

class DataRepository {
private:
    std::vector<int> data;

public:
    void generateRandom(int n, int minVal = 0, int maxVal = 100000);
    void load(const std::vector<int>& values);

    std::vector<int> sortedCopy() const;
    std::vector<int> reverseSortedCopy() const;

    const std::vector<int>& get() const noexcept;
    size_t size() const noexcept;
};