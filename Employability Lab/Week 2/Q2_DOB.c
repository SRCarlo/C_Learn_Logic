/*
Accept name of an employee from the user and his date of birth. dd, mm and yyyy should be accepted as integers.
Write two functions:
i. Accept dd, mm and yyyy in a function:
void Accept(int *, int *, int *);
ii. Display the date using a function.
Call the functions from main()

(Hint: Use passing by address. Use pointers as formal arguments.)

*/
#include<stdio.h>
#include"Q2.h"
int main()
{
    int day, month, year;
    acceptDOB(&day, &month, &year);
    display(day, month, year);

    return 0;
}