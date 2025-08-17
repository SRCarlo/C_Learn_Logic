/*Write a function sort (), to sort an array using selection sort and then display the maximum and minimum of the integers.
Call the function from main ()
*/

#include <stdio.h>
#include"Ex4.h"
int main() {
    int arr[] = { 64, 25, 12, 22, 11 };
    int n = sizeof(arr) / sizeof(arr[0]);

    sort(arr, n);

    return 0;
}
