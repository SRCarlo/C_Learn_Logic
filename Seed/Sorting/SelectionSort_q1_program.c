#include <stdio.h>
void SelectionSort(int arr[], int n) {
    int i, j, small;
    for (i = 0; i < n - 1; i++) {
        small = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[small])
                small = j;
        }
        int temp = arr[i];
        arr[i] = arr[small];
        arr[small] = temp;
    }
}
void Display(int arr[], int n) {
    printf("\n Sorted Array:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}

