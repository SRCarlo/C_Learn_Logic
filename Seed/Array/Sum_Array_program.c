#include<stdio.h>
int main() {
	int num[5] = { 9,8,7,6,5 };
	int sum = 0;
	for (int i = 0; i <= 4; i++) {
		sum = sum + num[i];
	}
	printf("\n %d", sum);
	return 0;

}