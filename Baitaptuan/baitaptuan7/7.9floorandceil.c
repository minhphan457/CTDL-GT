#include <stdio.h>

int floorValue(int A[], int n, int target) {
    int result = -1;
    int left = 0, right = n - 1;
    while (left <= right) {
        int middle = left + (right - left) / 2;
        if (A[middle] <= target) {
            result = A[middle];
            left = middle + 1;
        } else {
            right = middle - 1;
        }
    }
    return result;
}

int ceilValue(int A[], int n, int target) {
    int result = -1;
    int left = 0, right = n - 1;
    while (left <= right) {
        int middle = left + (right - left) / 2;
        if (A[middle] >= target) {
            result = A[middle];
            right = middle - 1;
        } else {
            left = middle + 1;
        }
    }
    return result;
}

int main(void) {
    int A[] = {1, 3, 5, 7, 9, 11};
    int n = sizeof(A) / sizeof(A[0]);
    int target = 8;

    printf("Floor: %d\n", floorValue(A, n, target));
    printf("Ceil: %d\n", ceilValue(A, n, target));
    return 0;
}
