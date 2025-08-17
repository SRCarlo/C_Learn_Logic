//Accept radius of a circle from the user. Find the area of the circle.  
//[Formula: area = PI * radius * radius]  
// Note: Declare PI as constant

#include<stdio.h>
int main() {
	float r, pi = 3.14;
	printf("\n Enter the radius of the circle:");
	scanf_s("%f", &r);

	float areaofcircle = pi * (r * r);
	printf("\n Area of Given radius is:%f\n\n", areaofcircle);
	return 0;

}