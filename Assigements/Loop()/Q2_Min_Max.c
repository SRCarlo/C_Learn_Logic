/*
Q 2. Print Minimum And Maximum Value From User 
-- Print All Even Numbers Only between that range 
-- Print All Odd Numbers Only between That Range 
-- Print All Numbers Which Are Completly Divisible By 7
*/
# include<stdio.h>
int main() {
	int num, min, max, i, even, divisible;

	printf("\n Enter the number:");
	scanf("%d", &i);

	min = max = i;

	for (num = i; num != 0;) {
		if (num < min) {
			min = num;
		}
		else if (num > max) {
			max = num;
		}
		even = num %= 2 == 0;
		divisible = num % 7 == 0;
	}

	printf("\n Enter number:");
	for (num = min; num <= max; num++) {
		if (num %= 2 == 0) {

		}
	}


	 


	return 0;
}