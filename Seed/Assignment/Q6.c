/*
Q6. Accept 3 digit integer value from user
1) seperate every digit and print them
2) print square of every digits
3) print cubes of every digits
4) print sum of digits
5) print sum of squares of digits
6) print sum of cubes of digits
7) reverse number (store reverse number in another int variable) and print it
8) print 3rd power of reverse number
9) check palindrome
10) check Armstrong

*/
#include <stdio.h>

int main() {
    int num;
    int digit1, digit2, digit3;
    int square1, square2, square3;
    int cube1, cube2, cube3;
    int sum_digits, sum_squares, sum_cubes;
    int reverse_num;
    int is_palindrome, is_armstrong;

    // Accepting input from user
    printf("Enter a 3-digit integer: ");
    scanf_s("%d", &num);

    // Separating digits
    digit1 = num / 100;
    digit2 = (num / 10) % 10;
    digit3 = num % 10;

    printf("Digits are: %d %d %d\n", digit1, digit2, digit3);

    // Squares of each digit
    square1 = digit1 * digit1;
    square2 = digit2 * digit2;
    square3 = digit3 * digit3;

    printf("Squares are: %d %d %d\n", square1, square2, square3);

    // Cubes of each digit
    cube1 = digit1 * digit1 * digit1;
    cube2 = digit2 * digit2 * digit2;
    cube3 = digit3 * digit3 * digit3;

    printf("Cubes are: %d %d %d\n", cube1, cube2, cube3);

    // Sum of digits
    sum_digits = digit1 + digit2 + digit3;
    printf("Sum of digits: %d\n", sum_digits);

    // Sum of squares
    sum_squares = square1 + square2 + square3;
    printf("Sum of squares: %d\n", sum_squares);

    // Sum of cubes
    sum_cubes = cube1 + cube2 + cube3;
    printf("Sum of cubes: %d\n", sum_cubes);

    // Reversing the number
    reverse_num = digit3 * 100 + digit2 * 10 + digit1;
    printf("Reversed number: %d\n", reverse_num);

    // Checking palindrome
    is_palindrome = (num == reverse_num);
    printf("Is palindrome: %s\n", is_palindrome ? "Yes" : "No");

    // Checking Armstrong number
    is_armstrong = (num == cube1 + cube2 + cube3);
    printf("Is Armstrong number: %s\n", is_armstrong ? "Yes" : "No");

    return 0;
}
