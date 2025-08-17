/*

* * * * *
  * * * * *
    * * * * *
      * * * * *
        * * * * *
        
*/


#include<stdio.h>
int main() {
    int n, row, col;
    printf("Enter the number : ");
    scanf_s("%d", &n);

    for (row = 1; row <= n; row++) {
        for (col = 1; col <= row; col++) {
            printf(" ");
        }
        for (col = 1; col <= n; col++) {
            printf("* ");
        }
        printf("\n");
    }
}