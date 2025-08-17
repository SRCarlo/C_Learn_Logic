#include <stdio.h>
#include <stdlib.h>


int* allocateMemory(int n) {
    return (int*)malloc(n * sizeof(int));
}
void Marks(int* marks, int n) {
    for (int i = 0; i < n; i++) {
        printf("Enter marks for subject %d: ", i + 1);
        scanf_s("%d", &marks[i]);
    }
}
float CalculateAverage(int* marks, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += marks[i];
    }
    return (float)sum / n;
}

void freeMemory(int* marks) {
    free(marks);
}

