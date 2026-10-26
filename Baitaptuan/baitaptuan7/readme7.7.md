1) Problem: Given a sorted array and a target value, find the first and last position of the target.

2) Algorithm: Use binary search twice. For the first occurrence, save a match and continue searching in the left half. For the last occurrence, save a match and continue searching in the right half.

3) Testcases:
- Input: A = [2, 5, 5, 5, 6, 6, 8, 9, 9, 9], target = 5
  Output: "First occurrence: 1", "Last occurrence: 3"

- Input: A = [2, 5, 5, 5, 6], target = 7
  Output: "First occurrence: -1", "Last occurrence: -1"