#include <stdio.h>
#include <string.h>

void Accept(char Num[], int n) {
    printf("\n Enter the String: ");
    fgets(Num, n, stdin); 
}

void Display(char Num[]) {
    printf("%s\n", Num);
}

void Reverse(char Num[]) {
    int length = strlen(Num) - 1;
    printf("\n Reverse String is:");
    for (int i = length; i >= 0; i--) {
        printf("%c", Num[i]);
    }
    printf("\n");
}


