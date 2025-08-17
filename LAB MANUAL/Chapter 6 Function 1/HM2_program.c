#include<stdio.h>

int armstrongNum(int num)
{
	int n, originalNum = num, sumOfCube = 0, cube = 0;

	while (num)
	{
		n = num % 10;
		num = num / 10;

		cube = n * n * n;
		sumOfCube = sumOfCube + cube;
		
	}
	printf("\n Sum Of Cube is :%d\n\n", sumOfCube);

	if (originalNum == sumOfCube) {
		printf("\n %d is a Armstrong Number.\n\n", originalNum);
	}
	else {
		printf("\n %d is not Armstrong Number.\n\n", originalNum);
	}

	return 0;

}