#include<stdio.h>
#include"Q3.h"
int main() {
    char Num[100];
    int n = sizeof(Num);

    Accept(Num, n);
    Display(Num);
    Reverse(Num);

    return 0;
}