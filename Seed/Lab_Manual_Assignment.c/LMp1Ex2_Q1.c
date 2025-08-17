// Find the area of circle whose radius is accepted from the user.


#include<stdio.h>
int main() {
	float r, pi = 3.14;
	printf("\n Enter the radius of the circle:");
	scanf_s("%f", &r);

	float areaofcircle = pi * (r * r);
	printf("\n Area of Given radius is:%f\n\n", areaofcircle);
	return 0;

}