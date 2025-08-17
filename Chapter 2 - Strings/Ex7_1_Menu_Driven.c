/*
Write a menu driven program that provides user with options to
a  Compare two strings.
b. Concatenate two strings.
c. Copy one string into another.

*/

#include <stdio.h>
#include <string.h>
#include "Ex7_1.h"
int main() {
    char str1[MAX_SIZE], str2[MAX_SIZE], result[MAX_SIZE];
    int choice;

    do {
        printf("\nMenu:\n");
        printf("1. Compare two strings\n");
        printf("2. Concatenate two strings\n");
        printf("3. Copy one string into another\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf_s("%d", &choice);
        getchar(); 

        switch (choice) {
        case 1:
            printf("Enter first string: ");
            fgets(str1, MAX_SIZE, stdin);
            str1[strcspn(str1, "\n")] = 0; 

            printf("Enter second string: ");
            fgets(str2, MAX_SIZE, stdin);
            str2[strcspn(str2, "\n")] = 0; 

            compare_strings(str1, str2);
            break;

        case 2:
            printf("Enter first string: ");
            fgets(str1, MAX_SIZE, stdin);
            str1[strcspn(str1, "\n")] = 0; 

            printf("Enter second string: ");
            fgets(str2, MAX_SIZE, stdin);
            str2[strcspn(str2, "\n")] = 0;

            concatenate_strings(str1, str2);
            break;

        case 3:
            printf("Enter source string: ");
            fgets(str1, MAX_SIZE, stdin);
            str1[strcspn(str1, "\n")] = 0; 

            copy_string(str2, str1);
            printf("Copied string: %s\n", str2);
            break;

        case 4:
            printf("Exiting the program.\n");
            break;

        default:
            printf("Invalid choice. Please try again.\n");
            break;
        }
    } while (choice != 4);

    return 0;
}




