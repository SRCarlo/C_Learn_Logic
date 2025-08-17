#include<stdio.h>
int main() {
    char ch = 'D';
    printf("%d \n", sizeof(ch));// 1
    printf("%d \n", sizeof(int));// 4
    printf("%d \n", sizeof(float));// 4
    printf("%d \n", sizeof(34));// 4
    printf("%d \n", sizeof('D'));// 4
    printf("%d \n", sizeof(char));// 4
    return 0;


}