/*
Q18. Accept Principle Amount from user , Calculate Simple Interest, number of year is 2.
principle amount interest amount
50000 to 300000 6.2
300001 to 800000 7.4
800001 above 7.9

*/

#include <stdio.h>

int main() {
    float principal, interest, simple_interest;
    int years = 2;

    printf("Enter the principal amount (in Rupees): ");
    scanf_s("%f",&principal);

    if (principal >= 50000 && principal <= 300000) {
        interest = 6.2; 
    }
    else if (principal >= 300001 && principal <= 800000) {
        interest = 7.4; 
    }
    else {
        interest = 7.9;
    }

    simple_interest = (principal * interest * years) / 100;

    printf("Principal Amount: %f\n", principal);
    printf("Interest Rate: %f\n", interest * 100); 
    printf("Simple Interest for %d years: %f\n", years, simple_interest);

    return 0;
}
