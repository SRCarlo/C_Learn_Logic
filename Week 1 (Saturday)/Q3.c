/*
Find the sum of all even numbers from 1 to 20.
Modify the program to accept the lowr and upper limit from the user.
*/



#include <stdio.h>

int main() {
    int lower, upper, sum = 0, i;

    printf("Enter lower limit: ");
    scanf_s("%d", &lower);

    printf("Enter upper limit: ");
    scanf_s("%d", &upper);

    
    if (lower % 2 != 0) 
    {
        lower++;
    }
     for (i = lower; i <= upper; i += 2) 
     {
        sum += i;
     }

    printf("Sum of even numbers: %d\n", sum);

    return 0;
}
