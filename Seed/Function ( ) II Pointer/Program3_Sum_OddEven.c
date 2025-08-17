#include<stdio.h>
void oddeven_Sum(int *s1, int *s2)
{
	*s1 = 0;
	*s2 = 0;
	for (int i = 1; i <= 10; i++) {
		if (i % 2 == 0) {
			*s1 = *s1 + i;//Even....
		}
		else {
			*s2 = *s2 + i;//Odd....
		}
	}
}