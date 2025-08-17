#pragma once
float** allocateMemory(int numStudents, int numSubjects);
void Marks(float** marks, int numStudents, int numSubjects);
void displayAverageMarks(float** marks, int numStudents, int numSubjects);
void freeMemory(float** marks, int numStudents);