#include <stdio.h>

int main() {
    int marks;
    printf("Enter  the marks: ");
    scanf_s("%d", &marks);

    if (marks >= 40) {
        if (marks >= 60) {
            if (marks >= 75) {
                printf("\n Congratulation Grade A\n");
            }
            else {
                printf("\n Congratulation Grade B\n");
            }
        }
        else {
            printf("\n Congratulation Grade C\n");
        } 
    }
    else {
        printf("\n Congratulation Grade F\n"); 
    }
    return 0;
}