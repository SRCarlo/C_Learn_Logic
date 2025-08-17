/*Q20. Interviewer take an interview for a candidate on the following parameters
1. Knowledge 
2. Logic Bulding 
3. Confidence
4. Communication 
display all parameters and accept marks for each parameter from user 
(marks should be accepted between 1 to max 10 for each parameter) 

calculate average and show the message accordingly;
if average greater than or equal to 0 and less than 7 => not Selected
greater than or equal to 7 and less than or equal to 10 => selected
*/
#include <stdio.h>

int main() {
    int knowledge, logic_building, confidence, communication;
    int valid_marks = 0; 

    printf("Enter the marks for:\n");
    printf(" 1. Knowledge\n");
    printf(" 2. Logic Building\n");
    printf(" 3. Confidence\n");
    printf(" 4. Communication\n");

    printf("\n enter the marks according to above parameter:");
    
    if (scanf_s("%d %d %d %d", &knowledge, &logic_building, &confidence, &communication) == 4) {
        valid_marks = 1;
    }

    
    if (valid_marks) {
        if (knowledge >= 1 && knowledge <= 10 &&
            logic_building >= 1 && logic_building <= 10 &&
            confidence >= 1 && confidence <= 10 &&
            communication >= 1 && communication <= 10) {

            int total_marks = knowledge + logic_building + confidence + communication;
            float average = (float)total_marks / 4;

            printf("\n**Interview Evaluation Results**\n");
            printf("Knowledge: %d\n", knowledge);
            printf("Logic Building: %d\n", logic_building);
            printf("Confidence: %d\n", confidence);
            printf("Communication: %d\n", communication);
            printf("\nAverage Score: %.2f\n", average);

            if (average >= 7) {
                printf("**Selection Status:** Selected\nCongratulations! Your performance has been impressive.\n");
            }
            else {
                printf("**Selection Status:** Not Selected\nWe recommend focusing on improvement.\n");
            }
        }
        else {
            printf("Invalid marks entered. Please enter marks between 1 and 10 for each parameter.\n");
        }
    }
    else {
        printf("Invalid input format. Please enter four space-separated integers.\n");
    }

    return 0;
}
