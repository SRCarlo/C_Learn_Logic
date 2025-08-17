/*
Q 1. Accept Three Integer Values from user 
- Print largest value 
- Print smallest value 
*/

#include <stdio.h>

int main() {
    int num1, num2, num3;
    int largest, smallest;

    printf("Enter three integers: ");
    scanf_s("%d %d %d", &num1, &num2, &num3);

    largest = (num1 > num2) ? ((num1 > num3) ? num1 : num3) : ((num2 > num3) ? num2 : num3);

    smallest = (num1 < num2) ? ((num1 < num3) ? num1 : num3) : ((num2 < num3) ? num2 : num3);

    printf("The largest number is: %d\n", largest);
    printf("The smallest number is: %d\n", smallest);

    return 0;
}

}