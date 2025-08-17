#include<stdio.h>
int main() {
    // Declare and initialize variables
    int integerValue = 10;
    float floatValue = 20.5;
    char charValue = 'A';

    // Print values before manipulation
    printf("Before manipulation:\n");
    printf("Integer value: %d\n", integerValue);
    printf("Float value: %.2f\n", floatValue);
    printf("Character value: %c\n", charValue);

    // Manipulate values
    integerValue += 5;        // Add 5 to the integer value
    floatValue *= 2;          // Multiply the float value by 2
    charValue += 1;           // Increment the character value to the next character

    // Print values after manipulation
    printf("After manipulation:\n");
    printf("Integer value: %d\n", integerValue);
    printf("Float value: %.2f\n", floatValue);
    printf("Character value: %c\n", charValue);

    return 0;
}