/*Write a program to print whether a user entered number is an Armstrong number. 
Armstrong number is one which the sum of the cube of all its digits is same as the number. 
For example, 153=(1*1*1)+(5*5*5)+(3*3*3)
*/

#include<stdio.h>
int main() {
    int num, n1, i, cube, cubeSum = 0;
    printf("Enter the three number : ");
    scanf_s("%3d", &num);
    int oriNum = num;
    for (i = 1; i <= 3; i++) {
        n1 = num % 10;
        num = num / 10;
        printf("\nDigit : %d\t", n1);

        cube = n1 * n1 * n1;
        printf("\nCube of digit %d\n", cube);

        cubeSum += cube;
    }
    printf("\nSum of cube is %d\n", cubeSum);


    if (cubeSum == oriNum) {
        printf("\nIs a Armstrong Number.\n");
    }
    else {
        printf("\nIs not a Armstrong Number.\n");
    }
    return 0;
}