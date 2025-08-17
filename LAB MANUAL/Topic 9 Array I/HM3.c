/* 
	3.Array of 10 integers is given.5 integers are initialized. 
	Insert an element in an array at a given position.
*/
#include<stdio.h>
#include"hm3.h"
int main() {
    int arr[10] = { 10, 20, 30, 40, 50 };
    int n = 5;
    printf("Original array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    int pos, element;
    printf("Enter the position to insert: ");
    scanf_s("%d", &pos);
    printf("Enter the element to insert: ");
    scanf_s("%d", &element);

    insertElement(arr, n, pos, element);
    n++;
    printf("Array after insertion: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}