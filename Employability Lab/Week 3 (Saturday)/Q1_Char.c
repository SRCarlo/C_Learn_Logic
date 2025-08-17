/*
1. Declare a string and accept its value.Accept a character from the user.
Search the character in the string.
If found, print "Found" and replace the character with 'k'. If not found, print the message.

*/
#include<stdio.h>
#include<stdlib.h>
#include"Q1.h"
int main() {
	char p[30];
	char key;
	Accept(p, 30);
	printf("\n Enter the Search Character with in string:");
	scanf_s("%c", &key, 1);
	Check(p,100,key);
	return 0;
}