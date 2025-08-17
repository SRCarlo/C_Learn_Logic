#include<stdio.h>
void fibonacciSeries(num)
{
    int n1 = 0, n2 = 1, nextNum;

    printf("\nFibonacci Series:");

    for (int i = 1; i <= num; ++i)
    {

        if (i == 1) {
            printf("%d, ", n1);
            continue;
        }                                      // First two Number.....
        if (i == 2) {
            printf("%d, ", n2);
            continue;
        }
        nextNum = n1 + n2;
        n1 = n2;
        n2 = nextNum;

        printf("%d,", nextNum);
    }
    printf("\n--------------------------------------------------\n");
}