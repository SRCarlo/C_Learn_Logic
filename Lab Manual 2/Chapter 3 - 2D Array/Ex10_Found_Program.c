#include <stdio.h>
#include <stdlib.h>
#include <string.h>


int searchStudent(char** students, int numStudents, const char* name) {
    for (int i = 0; i < numStudents; i++) {
        if (strcmp(students[i], name) == 0) {
            return 1;
        }
    }
    return 0; 
}


char** allocateMemory(int numStudents) {
    return (char**)malloc(numStudents * sizeof(char*));
}


void freeMemory(char** students, int numStudents) {
    for (int i = 0; i < numStudents; i++) {
        free(students[i]);
    }
    free(students); 
}

