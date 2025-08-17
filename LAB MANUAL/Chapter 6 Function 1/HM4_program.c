#include<stdio.h>

int powerOfNum(int n, int p) {
    int result = 1;

    for (int i = 0; i < p; i++) {
        result = result* n;
    }
    printf("\n Power of Number:%d \n\n", result);
    return result;
}
