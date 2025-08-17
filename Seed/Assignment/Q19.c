/*
Q19. Print Question as below
Q . 1 ) Who developed C programming language
Option 1: James Gosling
Option 2: Dennis Ritche
Option 3: Charles Babbage
Option 4: None of the Above
Accpet answer from user as integer value (option number) ,
check that answer is correct or not , print message accordingly .

*/
#include <stdio.h>

int main() {
    int choice, correctAnswer = 2;  // Dennis Ritchie is the correct answer (option 2)

    printf("Q. 1) Who developed C programming language\n");
    printf("Option 1: James Gosling\n");
    printf("Option 2: Dennis Ritchie\n");
    printf("Option 3: Charles Babbage\n");
    printf("Option 4: None of the Above\n");
    printf("Enter your answer (option number): ");

    scanf_s("%d", &choice);

    if (choice == correctAnswer) {
        printf("\nCorrect! Dennis Ritchie is the father of C.\n");
    }
    else 
        if (choice == 1 || choice == 3 || choice == 4) {
            printf(" \n Incorrect.\n");
        }
        

    return 0;
}
