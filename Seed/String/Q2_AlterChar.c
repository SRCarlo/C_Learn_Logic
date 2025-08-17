#include <stdio.h>
#include <string.h>

void AcceptName(char name[], int n) {
    printf("Enter the name: ");
    fgets(name, n, stdin);
   
}

void Display(char name[]) {
    printf("The name is: %s\n", name);
}

void AlterChar(char name[]) {
    printf("Alternating characters: ");
    for (int i = 0; name[i] != '\0'; i++) {
        if (i % 2 == 0) {
            printf("%c", name[i]);
        }
    }
    printf("\n");
}


