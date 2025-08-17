#include<stdio.h>
#include"BubbleSort.h"
int main() {
    int arr[100], element;

    printf("\n Enter number of elements: ");
    scanf_s("%d", &element);
    Accept(arr, element);
    BubbleSort(arr, element);
    printf("\n Bubble Sorted Array: ");
    Display(arr, element);
    printf("\n \n");
    return 0;
}