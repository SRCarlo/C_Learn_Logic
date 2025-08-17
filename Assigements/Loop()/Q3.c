/*Q 3. Accept 3 Digit Integer Value From User 
-- Seperate digits And Print 
-- Print Square Of Each Digit 
-- Print Cubes Of Each Digit 
-- Print sum of Digit 
-- Print Sum Of Squares Of Digits
-- Print Sum Of Cibes Of Digits 
-- Print Reverse Number 
-- Check Palindrome 
-- Check Armstrong 
*/

#include<stdio.h>

int main() {

    int i, sum_of_digit = 0, sum_of_square = 0, sum_of_cube = 0, rev = 0, n1, num, original;

    printf("\n Enter a three-digit number: ");
    scanf_s("%3d", &num);
    original = num;

    printf("\n Seperate Digits: ");
    for (i = 1; i <= 3; i++) {
        n1 = num % 10;
        num = num / 10;

        printf("%d ", n1);

        sum_of_digit += n1;
        sum_of_square += n1 * n1;
        sum_of_cube += n1 * n1 * n1;
        rev = rev * 10 + n1;
    }

    printf("\n Sum of digits: %d\n", sum_of_digit);
    printf("\n Sum of squares: %d\n", sum_of_square);
    printf("\n Sum of cubes: %d\n", sum_of_cube);
    printf("\n Reversed number: %d\n", rev);

    if (original == rev) {
        printf("\n Palindrome\n");
    }
    else {
        printf("\n Not Palindrome\n");
    }

    if (original == sum_of_cube) {
        printf("\n Armstrong\n");
    }
    else {
        printf("\n Not Armstrong\n");
    } 

    return 0;
}