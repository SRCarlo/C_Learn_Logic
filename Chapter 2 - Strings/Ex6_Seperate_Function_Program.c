#include <stdio.h>
#include <string.h>

int count_occurrences(char str[], char ch) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ch) {
            count++;
        }
    }
    return count;
}

int count_blanks(char str[]) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] == ' ') {
            count++;
        }
    }
    return count;
}

int count_words(char str[]) {
    int count = 0;
    int word = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != ' ' && word == 0) {
            word = 1;
            count++;
        }
        else if (str[i] == ' ') {
            word = 0;
        }
    }
    return count;
}

int count_vowels(char str[]) {
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') {
            count++;
        }
    }
    return count;
}


