#include<stdio.h>
int main() {
	int count = -1; int b = 5;
	int i, j;

	for (i = 1; i <= b; i++) {
		if (i <= (b + 1) / 2) {
			count ++;
		}
		else {
			count --;
		}
		for (j = 1; j <= count; j++) {
			printf("  ");
		}
		for (j = 1; j <= 3; j++) {
			printf(" * ");
		}
		printf("\n");

	}
	return 0;
}