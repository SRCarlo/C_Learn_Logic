#pragma once

#define max_Stud 5
#define max_name_length 50

void PrintNames(char names[max_Stud][max_name_length]);
int SearchName(char names[max_Stud][max_name_length], char searchName[]);
void FindMaxLengthName(char names[max_Stud][max_name_length]);
void SortAlphabetically(char names[max_Stud][max_name_length]);
void SortByNameLength(char names[max_Stud][max_name_length]);