1) Problem: Given an integer array, find the k-th largest element. The value k must be positive and no greater than the array length.

2) Algorithm: Sort the array using QuickSort. After sorting, the k-th largest element is stored at index n - k.

3) Testcases:
- Input: A = [7, 4, 6, 3, 9, 1], k = 2
  Output: "k-th largest array element is 7"

- Input: A = [7, 4, 6, 3, 9, 1], k = 1
  Output: "k-th largest array element is 9"