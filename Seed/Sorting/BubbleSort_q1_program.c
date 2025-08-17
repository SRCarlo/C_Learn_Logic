#include <stdio.h>
void BubbleSort(int arr[], int element)
{
    int i, j, temp;
    for (i = 0; i < element - 1; i++)
    {
        for (j = 0; j < element - i - 1; j++)
        { 
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
void Accept(int arr[], int element)
{
    for (int i = 0; i < element; i++) 
    {
        scanf_s("%d", &arr[i]); 
    }
}
void Display(int arr[], int element)
{
    for (int i = 0; i < element; i++) 
    {
        printf("%d ", arr[i]); 
    }
}

