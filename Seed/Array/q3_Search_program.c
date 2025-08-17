#include<stdio.h>
#include <stdio.h>
void Accept(int b[], int n) {
    printf("\n Enter the Elements:");
    for (int i = 0; i < n; i++) {
        scanf_s("%d", &b[i]);
    }
}
void Display(int b[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", b[i]);
    }
    printf("\n");
}
int Search(int b[], int n, int key) {
    printf("\n Enter the number to search: ");
    scanf_s("%d", &key);
    for (int i = 0; i < n; i++) {
        if (b[i] == key) {
            return i;
        }
    }
    return -1;
}
