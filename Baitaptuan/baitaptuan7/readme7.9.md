1) Problem: Given a sorted array and a target value, find the floor and ceil of the target. The floor is the greatest value not larger than the target, and the ceil is the smallest value not smaller than the target.

2) Algorithm: Use binary search. For the floor, save elements that are no greater than the target and continue searching in the right half. For the ceil, save elements that are no smaller than the target and continue searching in the left half.

3) Testcases:
- Input: A = [1, 3, 5, 7, 9, 11], target = 8
  Output: "Floor: 7", "Ceil: 9"

- Input: A = [1, 3, 5, 7, 9], target = 0
  Output: "Floor: -1", "Ceil: 1"