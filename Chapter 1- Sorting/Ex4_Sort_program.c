#include<stdio.h>

void sort(int arr[], int n) {
    int i, j, min_index, temp;

    for (i = 0; i < n - 1; i++) {
        min_index = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[min_index]) {
                min_index = j;
            }
        }
        temp = arr[i];
        arr[i] = arr[min_index];
        arr[min_index] = temp;
    }
// min max find.......................
    int max = arr[n - 1];
    int min = arr[0];
    printf("Maximum element: %d\n", max);
    printf("Minimum element: %d\n", min);
}