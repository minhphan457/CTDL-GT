#include <stdio.h>

int findPeak(int A[], int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int middle = left + (right - left) / 2;
        if (A[middle] < A[middle + 1]) {
            left = middle + 1;
        } else {
            right = middle;
        }
    }
    return left;
}

int main(void) {
    int A[] = {1, 3, 20, 4, 1, 0};
    int n = sizeof(A) / sizeof(A[0]);
    int index = findPeak(A, n);

    printf("Peak element: %d\n", A[index]);
    printf("Peak index: %d\n", index);
    return 0;
}
