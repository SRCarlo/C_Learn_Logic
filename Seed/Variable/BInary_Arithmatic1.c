#include<stdio.h>

int main() {
    int n1 = 7, n2 = 21, result;

    printf("\n========== Addition (+) ==========\n");
    result = n1 + n2;
    printf("Addition : %d\n", result);

    printf("\n========== Subtraction (-) ==========\n");
    result = n1 - n2;
    printf("Subtraction : %d\n", result);

    printf("\n========== Multiplication (*) ==========\n");
    result = n1 * n2;
    printf("Multiplication : %d\n", result);

    printf("\n========== Quotient (/) ==========\n");
    result = n1 / n2;
    printf("Quotient : %d\n", result);

    printf("\n========== Remainder (%) ==========\n");
    result = n1 % n2;
    printf("Remainder : %d\n", result);

    return 0;
}