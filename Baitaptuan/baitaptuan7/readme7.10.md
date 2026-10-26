1) Problem: Given an array, find a peak element. A peak element is greater than or equal to its adjacent elements.

2) Algorithm: Use binary search. If A[middle] is less than A[middle + 1], a peak must exist in the right half. Otherwise, a peak exists at middle or in the left half.

3) Testcases:
- Input: A = [1, 3, 20, 4, 1, 0]
  Output: "Peak element: 20", "Peak index: 2"

- Input: A = [10, 20, 30, 40, 50]
  Output: "Peak element: 50", "Peak index: 4"