/*
Q3. Accept Integer Value from User and Write Menu Driven Program for 
1. Check Number is Odd / Even
2. Check Palindrome 
3. Check Armstrong 
4. Print Absolute Value 
*/
#include <stdio.h>
int main() {
    int num, choice, rev, cube_digit1, cube_digit2, cube_digit3, sumOfCube;
    printf("Enter an three digit integer: ");
    scanf_s("%d", &num);

    printf("\nMenu:\n");
    printf("1. Check if number is Odd / Even\n");
    printf("2. Check if number is Palindrome\n");
    printf("3. Check if number is Armstrong\n");
    printf("4. Print Absolute Value\n");
    printf("Enter your choice: ");
    scanf_s("%d", &choice);

    int digit1 = num % 10;
    int quotient1 = num / 10;

    int digit2 = quotient1 % 10;
    int quotient2 = quotient1 / 10;

    int digit3 = quotient2;


    switch (choice) {
    case 1:
        if (num % 2 == 0) {
            printf("%d is Even.\n", num);
        }
        else {
            printf("%d is Odd.\n", num);
        }
        break;

    case 2:
        rev = digit1 * 100 + digit2 * 10 + digit3 * 1;
        printf("Reverse number is : %d\n\n", rev);

        if (num == rev) {
            printf("Given number is Palindrome\n");
        }
        else {
            printf("Given number is not Palindrome\n");
        }

    case 3:
        cube_digit1 = digit1 * digit1 * digit1;
        cube_digit2 = digit2 * digit2 * digit2;
        cube_digit3 = digit3 * digit3 * digit3;

        sumOfCube = cube_digit1 + cube_digit2 + cube_digit3;

        if (num == sumOfCube) {
            printf("Number is Armstrong");
        }
        else {
            printf("Not a Armstrong number");
        }
        break;

    default:
        printf("Invalid Choice");
    }
    return 0;
}