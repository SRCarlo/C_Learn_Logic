/* 
1.Accept 5 numbers in an array. Find the maximum number in the array.
*/

#include<stdio.h>
#include"hm1.h"
int main()
{
    int arr[5];
    printf("\n Enter 5 numbers:\n");

    for (int i = 0; i < 5; i++)
    {
        scanf_s("%d", &arr[i]);
    }

    int max_num = find_max(arr, 5);

    printf("\n The maximum number is:%d\n", max_num);

    return 0;
}
