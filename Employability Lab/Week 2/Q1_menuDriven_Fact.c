/*
Write menu driven program to perform the following:

1. Find Factorial
2. Find Square
3. Exit

Menu should be displayed till the user wishes to see. 
Write the program using functions for calculating the factorial and square of a number. (Hint: Use pass by value)
Also print how many times the function for calculating factorial was called before the main terminates.

Note: Reuse the code written on previous Saturday.

*/

#include<stdio.h>
#include"Q1.h"

int main()
 {
    int choice, num, factorial_count = 0;

    do {
        printf("\n----------Menu------------- \n 1.Factorial\n 2.Square\n 3.Exit\n \nEnter your choice:");
        scanf_s("%d", &choice);

        switch (choice) {
        case 1:
            printf("\nEnter a number: ");
            scanf_s("%d", &num);
            printf("Factorial of %d is %d\n", num, factorial(num));
            factorial_count++;
            break;
        case 2:
            printf("Enter a number: ");
            scanf_s("%d", &num);
            printf("Square of %d is %d\n", num, square(num));
            break;
        case 3:
            printf("Exiting...\n");
            break;
        default:
            printf("Invalid choice!\n");
        }
    } while (choice != 3);

    printf("Factorial function was called %d times.\n", factorial_count);

    return 0;
}





