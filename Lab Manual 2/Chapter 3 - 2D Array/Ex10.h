#pragma once
int searchStudent(char** students, int numStudents, const char* name);
char** allocateMemory(int numStudents);
void freeMemory(char** students, int numStudents);