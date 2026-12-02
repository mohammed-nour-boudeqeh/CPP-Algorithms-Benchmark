# C++ Algorithms Benchmark (Sorting & Searching)

A modular C++ library and benchmarking tool designed to analyze the empirical performance of classic sorting and searching algorithms by tracking **comparisons** and **swaps/movements**.

## Implemented Algorithms

### Sorting Algorithms (`SortingAlgorithms`)
* **QuickSort (Lomuto Partition):** Average $O(n \log n)$, Worst $O(n^2)$ | Space $O(\log n)$
* **MergeSort:** Guaranteed $O(n \log n)$ | Space $O(n)$
* **HeapSort:** Guaranteed $O(n \log n)$ | Space $O(1)$ in-place

### Searching Algorithms (`SearchingAlgorithms`)
* **Linear Search:** $O(n)$ time complexity on unsorted data.
* **Binary Search:** $O(\log n)$ time complexity on sorted data.

## Build & Run

1. Open the `.sln` solution file in **Visual Studio 2022** (or compile via `g++ -std=c++17 main.cpp Logic.cpp -o benchmark`).
2. Run the executable to compare operation counts across datasets.

## Roadmap (v2.0.0)
* [ ] Separate memory writes (`movements`) from actual element `swaps` in `MergeSort` metrics.
* [ ] Add high-resolution execution time benchmarking using `<chrono>` alongside `std::sort`.
* [ ] Optimize `MergeSort` using a single pre-allocated auxiliary buffer to eliminate repeated heap allocations.
