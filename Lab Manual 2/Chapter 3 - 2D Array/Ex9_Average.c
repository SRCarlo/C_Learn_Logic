/*Write a program that accepts the number of subjects and number of students from the user.
Allocate memory dynamically to store the marks of the subjects of each student.
Display the average marks of each subject. Free the memory when not in use.

*/
#include <stdio.h>
#include "Ex9.h"

int main() {
    int numStudents, numSubjects;
    float** marks;


    printf("Enter the number of students: ");
    scanf_s("%d", &numStudents);
    printf("Enter the number of subjects: ");
    scanf_s("%d", &numSubjects);
    marks = allocateMemory(numStudents, numSubjects);
    Marks(marks, numStudents, numSubjects);
    displayAverageMarks(marks, numStudents, numSubjects);
    freeMemory(marks, numStudents);

    return 0;
}
