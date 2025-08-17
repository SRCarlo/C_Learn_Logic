// Declare & initialize % variables to store weight of 5 person and calculate average weight and print
#include<stdio.h>
int main() {
	int a = 10, b = 20, c = 30, d = 40, e = 50, total,avg;
	total = a + b + c + d + e;
	printf("Total Weight of 5 Persons : %d\n ", total);
	avg = (a + b + c + d + e) / 5;
	printf("Total Weight of 5 Persons : %d\n ", avg);
	return 0;
}