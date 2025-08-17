/*Sort the following list of integers using insertion sort.
             23 56 4 76 21 7 1 98
*/

#include <stdio.h>
#include"Ex5.h"
int main() {
    int arr[] = { 23, 56, 4, 76, 21, 7, 1, 98 };
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original array: \n");
    printArray(arr, n);

    insertionSort(arr, n);

    printf("Sorted array: \n");
    printArray(arr, n);

    return 0;
}
