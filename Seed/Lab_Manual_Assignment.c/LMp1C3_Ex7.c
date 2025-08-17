/*
Write a program to accept the basic salary and total sales amount for a salesperson and calculate commission according to the sales amount.
Display the net salary and the commission earned. 
The range is as follows -

Sales Amount in Rs.                    Commission(%) on Sales
----------------------------------------------------------------

5,000 to 7,500                               3

7,501 to 10,500                              8

10,501 to 15,000                             11

15,000 and above                             15

----------------------------------------------------------------
*/

#include<stdio.h>

int main() {
    int basic_salary, total_salary, commision_rate, commision;

    printf("\nEnter the Basic Salary: ");
    scanf_s("%d", &basic_salary);

    printf("Enter the Total Salary: ");
    scanf_s("%d", &total_salary);

    if (5000 <= 7500) {
        commision_rate = 3;
    }
    else if (7501 <= 10500) {
        commision_rate = 8;
    }
    else if (10501 <= 15000) {
        commision_rate = 11;
    }
    else if(15000 < 99999) {
        commision_rate = 15;
    }

    commision = total_salary * commision_rate / 100;

    int net_salary = basic_salary + commision;

    printf("\nNet Salary: %d\n", net_salary);
    printf("Commission Earned: %d\n", commision);

    return 0;
}
