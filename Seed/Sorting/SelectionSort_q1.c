#include<stdio.h>
#include"SelectionSort.h"
int main() {
    int arr[] = { 90, 88, 77, 66, 99 };
    int n = 5;
    SelectionSort(arr, n);
    Display(arr, 5);
    return 0;
}
