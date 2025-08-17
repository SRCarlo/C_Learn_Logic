/*Accept radius of a circle from the user in main. 
Calculate area of the circle and display the result in main.
*/

#include<stdio.h>
#include"hm3.h"

int main()
{
	float r, area;

	printf("\n Enter the radius:");
	scanf_s("%f", &r);

	area = areaOfCircle(r);

	display(area);


	return 0;
}