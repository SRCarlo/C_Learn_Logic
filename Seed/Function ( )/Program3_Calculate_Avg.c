#include<stdio.h>


void display(float r) {
	printf("\n Average is:%f \n", r);

}
int add(int n1, int n2, int n3, int n4, int n5) {
	int sum = n1 + n2 + n3 + n4 + n5;
	return sum;
}
void average() 
{
	int n1 = 1, n2 = 2, n3 = 3, n4 = 4, n5 = 5;
	int sum = add(n1, n2, n3, n4, n5);

	printf("\n Sum -------> %d\n", sum);
	float avg = sum / 5.0;
	display(avg);
}

