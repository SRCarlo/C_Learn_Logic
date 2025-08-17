#include<stdio.h>
int main() {
	int costprice, sellingprice;
	printf("\n Enter the Costprice & Sellingprice:");
	scanf_s("%d%d", &costprice, &sellingprice);
	if (costprice < sellingprice) {
		printf("\n Profit \n");
	}
	else {
		printf("\n Loss \n");
	}
	return 0;
}