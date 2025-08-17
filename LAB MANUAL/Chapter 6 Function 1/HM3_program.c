#include<stdio.h>

float areaOfCircle( float r) 
{
	float area ,pi = 3.14;

	area = pi * r * r;

	return area;
}

void display( float area)
{
	printf("\n Area of Circle is:%f \n\n", area);
}