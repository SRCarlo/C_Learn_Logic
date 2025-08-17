#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define max_Stud 5
#define max_name_length 50
void printNames(char names[max_Stud][max_name_length]) {
    int i;
    for (i = 0; i < max_Stud; i++) {
        printf("%s\n", names[i]);
    }
}

int searchName(char names[max_Stud][max_name_length], char searchName[]) {
    int i;
    for (i = 0; i < max_Stud; i++) {
        if (strcmp(names[i], searchName) == 0) {
            return i;
        }
    }
    return -1;
}

void findMaxLengthName(char names[max_Stud][max_name_length]) {
    int i, maxLen = 0, maxIndex = 0;
    for (i = 0; i < max_Stud; i++) {
        if (strlen(names[i]) > maxLen) {
            maxLen = strlen(names[i]);
            maxIndex = i;
        }
    }
    printf("\n Name with maximum length: %s\n", names[maxIndex]);
}

void sortAlphabetically(char names[max_Stud][max_name_length]) {
    int i, j;
    char temp[max_name_length];
    for (i = 0; i < max_Stud - 1; i++) {
        for (j = 0; j < max_Stud - i - 1; j++) {
            if (strcmp(names[j], names[j + 1]) > 0) {
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }
}

void sortByNameLength(char names[max_Stud][max_name_length]) {
    int i, j;
    char temp[max_name_length];
    for (i = 0; i < max_Stud - 1; i++) {
        for (j = 0; j < max_Stud - i - 1; j++) {
            if (strlen(names[j]) > strlen(names[j + 1])) {
                strcpy(temp, names[j]);
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }
}
