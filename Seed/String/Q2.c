#include<stdio.h>
#include"Q2.h"
int main() {
    char name[50];
    int n = sizeof(name);

    AcceptName(name, n);
    Display(name);
    AlterChar(name);

    return 0;
}
