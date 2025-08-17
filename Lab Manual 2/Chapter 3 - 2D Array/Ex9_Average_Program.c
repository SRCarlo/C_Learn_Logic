#include <stdio.h>
#include <stdlib.h>


float** allocateMemory(int numStudents, int numSubjects) {
    float** marks = (float**)malloc(numStudents * sizeof(float*));
    for (int i = 0; i < numStudents; i++) {
        marks[i] = (float*)malloc(numSubjects * sizeof(float));
    }
    return marks;
}


void Marks(float** marks, int numStudents, int numSubjects) {
    for (int i = 0; i < numStudents; i++) {
        printf("Enter marks for student %d:\n", i + 1);
        for (int j = 0; j < numSubjects; j++) {
            printf("Subject %d: ", j + 1);
            scanf_s("%f", &marks[i][j]);
        }
    }
}


void displayAverageMarks(float** marks, int numStudents, int numSubjects) {
    printf("\nAverage marks for each subject:\n");
    for (int j = 0; j < numSubjects; j++) {
        float sum = 0.0;
        for (int i = 0; i < numStudents; i++) {
            sum += marks[i][j];
        }
        float average = sum / numStudents;
        printf("Subject %d: %.2f\n", j + 1, average);
    }
}

void freeMemory(float** marks, int numStudents) {
    for (int i = 0; i < numStudents; i++) {
        free(marks[i]);
    }
    free(marks);
}

