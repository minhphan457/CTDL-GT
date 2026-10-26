Problem:Given a binary array, sort it in linear time and constant space. The output should print all zeros, followed by all ones
Algorithm: Find the number of zeroes  there are in the given array, say k. Proceed to replace all of the first k indices to 0 and the remaining to 1.
Testcase: 
- Input: A[] = {1,0,1,0,0,0,1,1,0,1,1}
  Output: 0 0 0 0 0 1 1 1 1 1 1