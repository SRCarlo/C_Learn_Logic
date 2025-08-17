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

    printf("Enter a character: ");
    scanf_s("%c", &ch);

    ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        ? printf("%c is an alphabet character.\n", ch)
        : printf("%c is not an alphabet character.\n", ch);

    ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        ? printf("%c is an alphabet character.\n", ch)
        : ((ch >= '0' && ch <= '9')
            ? printf("%c is a numeric character.\n", ch)
            : printf("%c is a symbol character.\n", ch));

    (ch >= 'a' && ch <= 'z') ? printf("%c is lowercase. Converted to uppercase: %c\n", ch, ch - 'a' + 'A')
        : ((ch >= 'A' && ch <= 'Z') 
            ? printf("%c is uppercase. Converted to lowercase: %c\n", ch, ch - 'A' + 'a')
            : printf("%c is a symbol character.\n", ch));

    return 0;
}
