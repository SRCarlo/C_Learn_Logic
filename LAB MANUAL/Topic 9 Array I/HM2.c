/*
	2. 5 integers in an array are given. Reverse the contents of the array.
*/

#include<stdio.h>
#include"hm2.h"
int main() 
{
    int arr[5] = { 1, 2, 3, 4, 5 };

    printf("\n Original array: ");
    for (int i = 0; i < 5; i++) 
    {
        printf("%d ", arr[i]);
    }

    reverseArray(arr, 5);

    printf("\n Reversed array: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }

    printf("\n------------------------------------------------\n ");

    return 0;
}
