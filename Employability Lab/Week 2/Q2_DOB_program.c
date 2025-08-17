#include <stdio.h>

void acceptDOB(int *day, int *month, int *year)
{
    printf("Enter your Date of Birth in the given format.....\n");
    printf("\n Enter the Day (dd):");
    scanf_s("%d", day);
    
    printf("\n Enter the Month (mm) :");
    scanf_s("%d", month);

    printf("\n Enter the year (yyyy):");
    scanf_s("%d", year);
}


void display(int day, int month, int year)
{
    printf("\n Your Date of Birth is: %02d/%02d/%04d\n", day, month, year);
}

