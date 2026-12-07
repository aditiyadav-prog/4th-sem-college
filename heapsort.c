
#include <stdio.h>
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
void Heapify(int A[], int n, int i) {
    int left = 2 * i;
    int right = 2 * i + 1;
    int max;

    if (left <= n && A[left] > A[i])
        max = left;
    else
        max = i;

    if (right <= n && A[right] > A[max])
        max = right;

    if (max != i) {
        swap(&A[i], &A[max]);
        Heapify(A, n, max);
    }
}

void BuildHeap(int A[], int n) {
    for (int i = n / 2; i >= 1; i--) {
        Heapify(A, n, i);
    }
}
void HeapSort(int A[], int n) {
    BuildHeap(A, n);

    for (int i = n; i >= 2; i--) {
        swap(&A[1], &A[i]);
        Heapify(A, i - 1, 1);
    }
}
int main() {
    int A[] = {0, 40, 10, 30, 50, 20};
    int n = 5;

    HeapSort(A, n);

    printf("Sorted array: ");

    for (int i = 1; i <= n; i++) {
        printf("%d ", A[i]);
    }

    return 0;
}
