#include <stdio.h>

int main() {
    char ch;
    printf("Enter the character :");
    scanf_s("%c", &ch);

    ((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) ?
        printf("\n It is AlphaCharacter.\n") :
        (ch >= '0' && ch <= '9') ?
        printf("\n It is Number\n") :
        printf("\n It is Symbol\n");
    return 0;
}