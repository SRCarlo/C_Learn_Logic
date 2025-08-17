/*
Create two 1d arrays and initialize them. 
Perform the following tasks:

-- Merge the two arrays and copy the elements of first array followed by second array into third array.
(Skip (Because topic) -----> Third array should be created dynamically depending on the number of elements of first and second array).
-- Reverse the contents of third array and print the reversed array.
 Please note that the values are to be reversed, that is first element will become last, etc. 
 Do not just print the existing array in reverse order.

*/
#include <stdio.h>
#include"Q5.h"
int main() {
  
    int arr1[3] = { 1, 2, 3 };
    int arr2[3] = { 4, 5, 6 };
    int n1 = sizeof(arr1) / sizeof(arr1[0]);
    int n2 = sizeof(arr2) / sizeof(arr2[0]);
    int merged[n1 + n2];

    for (int i = 0; i < n1; i++) {
        merged[i] = arr1[i];
    }
    for (int i = 0; i < n2; i++) {
        merged[n1 + i] = arr2[i];
    }

    reverse_array(merged, n1 + n2);

    printf("Reversed merged array: ");
    print_array(merged, n1 + n2);

    return 0;
}
