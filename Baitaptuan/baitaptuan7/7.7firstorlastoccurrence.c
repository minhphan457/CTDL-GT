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

int main(void) {
    int A[] = {2, 5, 5, 5, 6, 6, 8, 9, 9, 9};
    int n = sizeof(A) / sizeof(A[0]);
    int target = 5;

    printf("First occurrence: %d\n", firstOccurrence(A, n, target));
    printf("Last occurrence: %d\n", lastOccurrence(A, n, target));
    return 0;
}
