#include <stdio.h>

int main() {
    int num;

    printf("Enter the Age: ");
    scanf_s("%d", &num);


    if (num >= 18) {
        printf("\n Issue Licence ! \n\n", num);
    }
    else if (num < 18) {
        printf("\n No-License Issue.\n\n", num);
    }

    return 0;
}