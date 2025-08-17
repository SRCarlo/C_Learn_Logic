/*
Write a program to accept a string from the user.
Write separate functions to perform the following:
a. Find the number of occurrences in the string.
b. Find the number of blank spaces in the string.
c. Find the number of words in the string.
d. Find the total number of all the vowels in the string.
*/
#include<stdio.h>
#include"Ex6.h"
int main() 
{
    char str[100];
    printf("\n Enter a string: ");
    fgets(str, sizeof(str), stdin);

    char ch;
    printf("\n Enter a character to count occurrences: ");
    scanf_s("%c",&ch);

    printf("\n Number of occurrences of '%c': %d\n", ch, count_occurrences(str, ch));
    printf("\n Number of blank spaces: %d\n", count_blanks(str));
    printf("\n Number of words: %d\n", count_words(str));
    printf("\n Number of vowels: %d\n", count_vowels(str));

    return 0;
}