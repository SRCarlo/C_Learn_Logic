/*
Q 3. Accept character from User
- Check it is Alphacharacter or not
- Check Alphacharacter or numeric or symbol
- Check it is uppercase or lower case
- Convert to Opposite Case if it is Alphacharacter
*/

#include <stdio.h>

int main() {
    char ch;
    int choice;

    printf("Enter a character: ");
    scanf_s("%c", &ch);

    printf("\nMenu:\n");
    printf("1. Print ASCII Value of character\n");
    printf("2. Check if character is Alphabet, Numeric, or Symbol\n");
    printf("3. Check if character is Upper Case or Lower Case\n");
    printf("4. Convert Alphabet character to Opposite Case\n");
    printf("5. Check if character is Vowel or Consonant\n");
    printf("Enter your choice (1-5): ");
    scanf_s("%d", &choice);


    switch (choice) {
    case 1:
        printf("ASCII value of %c is %d.\n", ch, ch);
        break;

    case 2:
        if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
            printf("%c is an Alphabet character.\n", ch);
        }
        else if (ch >= '0' && ch <= '9') {
            printf("%c is a Numeric character.\n", ch);
        }
        else {
            printf("%c is a Symbol character.\n", ch);
        }
        break;

    case 3:
        if (ch >= 'A' && ch <= 'Z') {
            printf("%c is an Upper Case character.\n", ch);
        }
        else if (ch >= 'a' && ch <= 'z') {
            printf("%c is a Lower Case character.\n", ch);
        }
        else {
            printf("%c is not an Alphabet character.\n", ch);
        }
        break;

    case 4:
        if (ch >= 'a' && ch <= 'z') {
            printf("Converted to Upper Case: %c\n", ch - 'a' + 'A');
        }
        else if (ch >= 'A' && ch <= 'Z') {
            printf("Converted to Lower Case: %c\n", ch - 'A' + 'a');
        }
        else {
            printf("%c is not an Alphabet character.\n", ch);
        }
        break;

    case 5:
        switch (ch) {
        case 'A': case 'E': case 'I': case 'O': case 'U':
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c is a Vowel.\n", ch);
            break;
        default:
            printf("%c is a Consonant.\n", ch);
        }
        break;

    default:
        printf("Invalid choice. Please enter a number between 1 and 5.\n");
    }

    return 0;
}
