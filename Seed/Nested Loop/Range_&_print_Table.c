#include<stdio.h>
int main() {
	int min, max;

	printf("\n Enter first Number:");
	scanf_s("%d", &min);

	printf("\n Enter Second Number:");
	scanf_s("%d", &max);

	int b, i;
	for (b = 1; b <= 10; b++) {
			for (i = min; i <= max; i++)

				printf("%5d \t", b*i);
			printf("\n\n");

	}
	return 0;
}