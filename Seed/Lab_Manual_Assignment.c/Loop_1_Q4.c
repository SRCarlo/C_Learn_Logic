/*Print every third number from “lower” to “upper” limit. The value of “lower” and “upper” should be accepted from the user.

*/

#include <stdio.h>

int main() {
    int lower, upper, num;

    printf("\nEnter Lower value: ");
    scanf_s("%d", &lower);

    printf("\nEnter Upper value: ");
    scanf_s("%d", &upper);

   
    if (lower > upper) {
        printf("Invalid input: Lower value must be less than or equal to upper value.\n");
       
    }

   
    for (num = lower; num <= upper; num += 2) {
        printf("%d ", num);
    }

    printf("\n"); 

    return 0; 
}
