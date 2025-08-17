#include <stdio.h>
#include <string.h>
#include "Ex7_1.h"


void compare_strings(char* str1, char* str2) {
    if (strcmp(str1, str2) == 0) {
        printf("The strings are equal.\n");
    }
    else {
        printf("The strings are not equal.\n");
    }
}


void concatenate_strings(char* str1, char* str2) {
    char result[MAX_SIZE];
    strcpy_s(result,100, str1);  
    strcat_s(result,100, str2);  
    printf("Concatenated string: %s\n", result);
}


void copy_string(char* destination, char* source) {
    strcpy_s(destination,100, source); 
}
