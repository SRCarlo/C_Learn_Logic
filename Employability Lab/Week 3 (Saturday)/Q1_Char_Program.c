#include<stdio.h>
#include<string.h>
void Accept(char p[], int n) {
    int i = 0, found = 0;
    printf("\n Enter the String:");
    gets_s(p, n);
}
void Check(char p[],char key,int n)
{
    int i = 0, found = 0;
    for (i = 0; p[i] != '\0'; i++) {
        if (p[i] == key) {
            found = 1;
            p[i] = 'k';
        }
    }
    if (found) {
        printf("\n Found\n");
        printf("\n Modified string: %s\n", p);
    }
    else {
        printf("\n Not found\n");
    }
}

void Display(char p[], char key[]) {
    puts(p, key);
}

   