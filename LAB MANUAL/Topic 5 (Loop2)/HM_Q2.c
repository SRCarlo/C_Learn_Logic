// Write a code snippet that prints all prime numbers from 1 to 100.

#include <stdio.h>

int main() {
    int num, temp;

    printf("\n1 to 100 Prime Numbers:\n\n");

    
    for (num = 2; num <= 100; num++) {
        temp = 1; 

        
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                temp = 0; 
                break;
            }
        }

        
        if (temp) {
            printf("%d ", num);
        }
    }

    printf("\n");
    return 0;
}
