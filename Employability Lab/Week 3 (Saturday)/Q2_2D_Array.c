/*
2. Accept names of 5 students from the user. [use 2D array]
a. Print the names.
b. Search a name in the list. [Use Linear Search].
c. Print the name which has maximum length.
d. Sort the names in ascending order alphabetically.
e. Sort the names in ascending order of their length.
*/
#include<stdio.h>
#include"Q2.h"


int main() {
    char names[max_Stud][max_name_length];
    int i;

    printf("\n Enter names of 5 students:\n");
    for (i = 0; i < max_Stud; i++) {
        scanf_s("%s", names[i]);
    }

    printf("\n Names of students:\n");
    printNames(names);

    char searchName[max_name_length];
    printf("\n Enter name to search: ");
    scanf_s("%s", searchName);
    int foundIndex = searchName(names, searchName);
    if (foundIndex != -1) {
        printf("\n Name found at index %d\n", foundIndex);
    }
    else {
        printf("\n Name not found\n");
    }

    findMaxLengthName(names);

    sortAlphabetically(names);
    printf("\n Names sorted alphabetically:\n");
    printNames(names);

    sortByNameLength(names);
    printf("\n Names sorted by length:\n");
    printNames(names);

    return 0;
}
