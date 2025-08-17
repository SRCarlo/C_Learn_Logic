#include<stdio.h>
#include"demo3.h"
int main() {
    int b[5];
    Accept(b, 5);
    Display(b, 5);
    int key = 0;
    int r = Search(b, 5, key);
    if (r == -1) {
        printf("\n Element is Not Found..........");
    }
    else {
        printf("\n Element Found at index: %d \n", r);
    }

    return 0;
}