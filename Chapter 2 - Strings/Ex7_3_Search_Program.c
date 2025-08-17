#include<stdio.h>
char* xStrChr(const char* str, char ch) {
    while (*str) { 
        if (*str == ch) {
            return (char*)str;
        }
        str++; 
    }
    return NULL; 
}