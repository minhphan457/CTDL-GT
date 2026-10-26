#include <stdio.h>

int firstOccurrence(int A[], int n, int target) {
    int left = 0, right = n - 1, result = -1;
    while (left <= right) {
        int middle = left + (right - left) / 2;
        if (A[middle] == target) {
            result = middle;
            right = middle - 1;
        } else if (A[middle] < target) {
            left = middle + 1;
        } else {
            right = middle - 1;
        }
    }
    return result;
}

int lastOccurrence(int A[], int n, int target) {
    int left = 0, right = n - 1, result = -1;
    while (left <= right) {
        int middle = left + (right - left) / 2;
        if (A[middle] == target) {
            result = middle;
            left = middle + 1;
        } else if (A[middle] < target) {
            left = middle + 1;
        } else {
            right = middle - 1;
        }
    }
    return result;
}

int countOccurrences(int A[], int n, int target) {
    int first = firstOccurrence(A, n, target);
    if (first == -1) return 0;
    return lastOccurrence(A, n, target) - first + 1;
}

int main(void) {
    int A[] = {1, 2, 2, 2, 2, 3, 4, 7, 7, 7};
    int n = sizeof(A) / sizeof(A[0]);
    int target = 2;

    printf("Number of occurrences: %d\n", countOccurrences(A, n, target));
    return 0;
}
