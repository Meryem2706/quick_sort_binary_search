# Quick Sort & Binary Search in C

A console application written in **C** that validates array order, recursively sorts unsorted inputs using **Quick Sort**, and searches for a target value using **Binary Search**[cite: 33].

## 🚀 Features
- **Sorted Order Check (`is_sorted`):** Automatically checks whether the 25 user-entered integers are already sorted before running the sorting algorithm[cite: 33].
- **Recursive Quick Sort:** Sorts unsorted arrays in-place using Lomuto partitioning and the *Divide and Conquer* paradigm ($O(n \log n)$ average time complexity)[cite: 33].
- **Recursive Binary Search:** Searches for a target integer in the sorted array and returns its exact index in $O(\log n)$ time complexity[cite: 33].

## 🛠️ How to Compile & Run
```bash
gcc quick_sort_binary_search.c -o search_program
./search_program
