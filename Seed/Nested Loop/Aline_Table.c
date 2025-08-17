#include<stdio.h>
int main() {
	int i, k;
	for (k = 1; k <= 10; k++) {
		for (i = 15; i <= 20; i++)
			printf("%5d \t", k * i);
		printf("\n\n");
	}
	return 0;
}