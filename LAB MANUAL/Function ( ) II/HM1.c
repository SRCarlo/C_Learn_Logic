/*
1.Accept roll number(integer) and aggregate marks(decimal value) from the user in main() function.
Write a function that accepts roll number and marks as parameters and return the grade as per the following data:

         §marks >= 90 - grade A
         §marks >= 75 and marks <= 90  - grade B
         §marks >= 60 and marks <= 75  - grade C
         §marks <60 – grade D
         [Hint: Pass by value and returns the value.]
*/

#include<stdio.h>
#include"hm1.h"
int main() 
{
    int rollnumber;
    float aggregatemarks;

    printf("\n Enter roll number:");
    scanf_s("%d", &rollnumber);

    printf("\n Enter aggregate marks:");
    scanf_s("%f", &aggregatemarks);

    char grade = calculate_grade(rollnumber, aggregatemarks);

    printf("\n Roll Number: %d\n", rollnumber);

    printf("\n Aggregate Marks: %f\n", aggregatemarks);

    printf("\n Grade: %c\n\n", grade);

    return 0;
}