/*Write a program that calculates the average marks of all the subjects. 
The number of subjects 'n' is accepted from the user.
Allocate memory dynamically for 'n' integers Free the memory when not in use.
*/
#include<stdio.h>
#include"Ex8_2.h"
#include<string.h>
int main() {
    int n;
    int* marks;
    printf("Enter the number of subjects: ");
    scanf_s("%d", &n);
    marks = allocateMemory(n);
    if (marks == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    Marks(marks, n);
    float average = CalculateAverage(marks, n);
    printf("Average marks: %.2f\n", average);
    freeMemory(marks);

    return 0;
}
