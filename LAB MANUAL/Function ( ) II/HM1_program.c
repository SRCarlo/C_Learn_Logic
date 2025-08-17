
#include<stdio.h>

int calculate_grade(int rollno, float marks) {
    char grade;

    if (marks >= 90) {
            grade = 'A';
    }
    else if (marks >= 75) {
        grade = 'B';
    }
    else if (marks >= 60) {
        grade = 'C';
    }
    else {
        grade = 'D';
    
    }

    return grade;
}