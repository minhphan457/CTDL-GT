1) Problem: Given a sorted array that may contain duplicates, count the occurrences of a target value.

2) Algorithm: Find the first and last position of the target using binary search. The number of occurrences is equal to the last position minus the first position plus one. Return 0 if the target is not found.

3) Testcases:
- Input: A = [1, 2, 2, 2, 2, 3, 4, 7, 7, 7], target = 2
  Output: "Number of occurrences: 4"

- Input: A = [1, 2, 2, 2, 2, 3], target = 5
  Output: "Number of occurrences: 0"