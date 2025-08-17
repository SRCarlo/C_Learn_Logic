 #include<stdio.h>
int main() {
	char ch;
	printf("\n Enter character: ");
	scanf_s("%c,%d", &ch);

	if ((ch >= 65 && ch <= 90) || (ch >= 97 && ch <= 122)) {
		if (ch == 'A' || ch == 'a' || ch == 'E' || ch == 'e' || ch == 'I' || ch == 'i' || ch == 'O' || ch == 'o' || ch == 'U' || ch == 'u')
		{
			printf("\n It is Vowel \n");

		}
		else
		{
			printf("\n It is Consonant");
		}
	}
	else
	{
		printf("\n It is Not-Alpha-Character \n");
	}

	return 0;
}