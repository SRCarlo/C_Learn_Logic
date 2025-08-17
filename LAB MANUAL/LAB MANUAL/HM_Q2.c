/* Accept a number from the user and check if it is divisible by 5.
*/

#include <stdio.h>

int main() {
    int num;

    printf("Enter an integer: ");
    scanf_s("%d", &num);

    if (num % 5 == 0)
    {
        printf("\n %d is divisible by 5.\n", num);
    }
    else
    {
        printf("\n %d is not divisible by 5.\n", num);
    }

    return 0;
}
