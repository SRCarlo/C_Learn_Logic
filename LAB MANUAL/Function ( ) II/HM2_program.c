#include<stdio.h>

void calculate_circle(float radius, float* area, float* circumference)
{
    float PI = 3.14;
    *area = PI * radius * radius;
    *circumference = 2 * PI * radius;
}