#include<stdio.h>
void acceptMarks(int marks[], int num)
{
    printf("\n Enter marks for %d subjects:\n", num);
    for (int i = 0; i < num; i++)
    {
        scanf_s("%d", &marks[i]);
    }
}

void displayMarks(int marks[], int num)
{
    printf("\n Marks obtained:\n");
    for (int i = 0; i < num; i++)
    {
        printf("Subject %d: %d\n", i + 1, marks[i]);
    }
}

void countSubjects(int marks[], int num) 
{
    int passed = 0, failed = 0;
    for (int i = 0; i < num; i++) 
    {
        if (marks[i] >= 50) 
        {
            passed++;
        }
        else
        {
            failed++;
        }
    }

    if (passed == num)
    {
        printf("\n XYZ has passed in all subjects\n");
    }
    else if (failed == num)
    {
        printf("\n XYZ has failed in all subjects\n");
    }
    else 
    {
        printf("\n XYZ has passed in %d subjects and failed in %d subjects\n", passed, failed);
    }
}


