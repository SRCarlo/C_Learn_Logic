#include<stdio.h>
#include<stdlib.h>
int main() {
	char StudentName[30];
	printf("\n Enter your Name:");
	fflush(stdin);
	scanf_s("%s", StudentName, 30);
	/*scanf_s("%[^\n]s", StudentName, 30);
	scanf_s("%[^\t]s", StudentName, 30);
	*/
	printf("\n %s \n", StudentName);
	return 0;
}
