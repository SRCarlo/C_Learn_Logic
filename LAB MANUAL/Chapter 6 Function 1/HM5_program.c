#include<stdio.h>


void checkAlphaOrNot(ch) {
	if ((ch >= 65 && ch <= 90)||(ch >= 97 && ch <= 122))
	{
		printf("\n Character is Alphabet.\n\n");
	}
	else {
		printf("\n Character is not Alphabet.\n\n");
	}
	return 0;
}