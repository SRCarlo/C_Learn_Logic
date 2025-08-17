/*2.Write a function that accepts radius (float) as a parameter and calculates area and circumference of a circle.
Display the results in main. 
    [Hint: Pass radius by value and area and circumference by address.]
*/

#include<stdio.h>
#include"hm2.h"

int main()
{
    float num, circumference, area;

    printf("\n Enter the Radius:");
    scanf_s("%f", &num);

    calculate_circle(num, &area, &circumference);
   
    printf("\n Area of Circle is:%f \n\n", area);
    printf("\n Area of Circumference is:%f \n\n",circumference);

    return 0;
}