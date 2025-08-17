/*
 Find the maximum of two number and display it.[ Use if-else.Also write the code using conditional operator]
*/


#include <stdio.h>

int main() {
    int num1, num2, max;

    printf("Enter the first number: ");
    scanf_s("%d", &num1);

    printf("Enter the second number:");
    scanf_s("%d", &num2);

    // Check for the greater number using if-else statement

    if (num1 > num2) {
        printf("\n %d is Maximum number than %d\n\n", num1, num2);
    }
    else if (num1 < num2) {
        printf("\n %d is Maximum number than %d\n\n", num2, num1);
    }
    else {
        printf("\n\nBoth numbers are equal.\n\n");
    }

    max = (num1 > num2) ? num1 : num2; 

    printf("The maximum number (using conditional operator): %d\n", max);

    return 0;
}



