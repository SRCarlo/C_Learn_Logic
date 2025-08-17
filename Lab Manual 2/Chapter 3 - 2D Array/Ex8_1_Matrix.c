/*1. Write a program to accept and display 3 x 3 matrix.
Write accept () and display() functions to perform the tasks.
a. Find the transpose of a matrix and print the transpose using display() function..
b. Accept another matrix of same dimensions. 
Find the addition of two matrices and print the resultant matrix.
*/

#include<stdio.h>
#include"Ex8_1.h"
#include <stdio.h>
int main() {
        int matrix1[ROWS][COLS], matrix2[ROWS][COLS], transpose_matrix[ROWS][COLS], result[ROWS][COLS];

        printf("Enter elements of the first matrix:\n");
        Accept(matrix1);

        printf("\nFirst Matrix:\n");
        Display(matrix1);


        Transpose(matrix1, transpose_matrix);
        printf("\nTranspose of the first matrix:\n");
        Display(transpose_matrix);

        printf("\nEnter elements of the second matrix:\n");
        Accept(matrix2);

        printf("\nSecond Matrix:\n");
        Display(matrix2);


        Addmatrices(matrix1, matrix2, result);
        printf("\nSum of the matrices are:\n");
        Display(result);

        return 0;
    }
