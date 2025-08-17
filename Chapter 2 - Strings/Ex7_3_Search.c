/*Write a function xStrChr() which scans a string in search of a character. 
If the character is found it should return a pointer to the first occurrence of the given character.
If the given character is not found, the function should return NULL.
*/
#include <stdio.h>
int main() {
    char str[100];
    char ch;
    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("Enter a character to search for: ");
    scanf_s(" %c", &ch);
    char* result = xStrChr(str, ch);
    if (result) {
        printf("Character '%c' found at position: %ld\n", ch, result - str);
    }
    else {
        printf("Character '%c' not found in the string.\n", ch);
    }

    return 0;
}
