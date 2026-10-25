1) Problem: Given a sorted array of n elements and a target value, find the index of the element that equals the target. Return "not found" if the target does not exist in the array.

2) Algorithm: Use binary search. Compare the target with the middle element. If the target is smaller, continue searching in the left half; if it is larger, continue searching in the right half. Repeat until the target is found or the search range becomes empty.

3) Testcases:
- Input: A = [2, 3, 5, 7, 8, 10, 12, 15, 18, 20], target = 7
  Output: "Element found at index 3"

- Input: A = [3, 5, 8, 9, 11, 15], target = 67
  Output: "Element not found!"

