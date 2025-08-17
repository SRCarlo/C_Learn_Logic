
#include<stdio.h>
#include"Ex8_1.h"

void Accept(int matrix[ROWS][COLS]) {
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            scanf_s("%d", &matrix[i][j]);
        }
    }
}

void Display(int matrix[ROWS][COLS]) {
    printf("Matrix:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf(" %d ", matrix[i][j]);
        }
        printf("\n");
    }
}

void Transpose(int matrix[ROWS][COLS], int transpose_matrix[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            transpose_matrix[j][i] = matrix[i][j];
        }
    }
}
void Addmatrices(int matrix1[ROWS][COLS], int matrix2[ROWS][COLS], int result[ROWS][COLS]) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            result[i][j] = matrix1[i][j] + matrix2[i][j];
        }
    }
}