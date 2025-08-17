/*
Write a program that accepts the number of students from the user. 
Allocate memory dynamically to store the names of the students entered by the user. 
Search a name of a student in the list and display appropriate message "Found" or "Not Found".
Use function to perform searching. Free the memory when not in use.
*/
#include<stdio.h>
#include"Ex10.h"
#include<string.h>
int main() {
    int numStudents;
    printf("Enter the number of students: ");
    scanf_s("%d", &numStudents);
    char** students = allocateMemory(numStudents);
    if (students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for (int i = 0; i < numStudents; i++) {
        students[i] = (char*)malloc(100 * sizeof(char));
        if (students[i] == NULL) {
            printf("Memory allocation failed!\n");
            freeMemory(students, i);
            return 1;
        }
        printf("Enter name of student %d: ", i + 1);
        scanf_s("%s", students[i]);
    }
    char searchName[100];
    printf("Enter the name of the student to search: ");
    scanf_s("%s", searchName);
    if (searchStudent(students, numStudents, searchName)) {
        printf("Found\n");
    }
    else {
        printf("Not Found\n");
    }
    freeMemory(students, numStudents);

    return 0;
}
