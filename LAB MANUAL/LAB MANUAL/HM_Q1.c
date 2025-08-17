/*Accept two numbers from the user. Find which is greater and print it.
*/
#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter the first number: ");
    scanf_s("%d", &num1);

    printf("Enter the second number:");
    scanf_s("%d", &num2);

    // Check for the greater number using if-else statement

    if (num1 > num2) {
        printf("\n %d is greater than %d\n\n", num1, num2);
    }
    else if (num1 < num2) {
        printf("\n %d is greater than %d\n\n", num2, num1);
    }
    else {
        printf("\n\nBoth numbers are equal.\n\n");
    }

    return 0;
}






