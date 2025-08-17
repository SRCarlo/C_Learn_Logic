/*Q4. Write A Menu driven for week days 
1. Monday 
2. Tuesday 
3. Wedensday
4. Thursday
5. Friday
6. Saturday 
7. Sunday
print message Accordingly as per user's input ( selection )
*/

#include <stdio.h>

int main() {
    int choice;

    printf("Menu:\n");
    printf("1. Monday\n");
    printf("2. Tuesday\n");
    printf("3. Wednesday\n");
    printf("4. Thursday\n");
    printf("5. Friday\n");
    printf("6. Saturday\n");
    printf("7. Sunday\n");
    printf("Enter your choice (1-7): ");
    scanf_s("%d", &choice);


    if (choice == 1) {
        printf("You selected Monday.\n");
    }
    else if (choice == 2) {
        printf("You selected Tuesday.\n");
    }
    else if (choice == 3) {
        printf("You selected Wednesday.\n");
    }
    else if (choice == 4) {
        printf("You selected Thursday.\n");
    }
    else if (choice == 5) {
        printf("You selected Friday.\n");
    }
    else if (choice == 6) {
        printf("You selected Saturday.\n");
    }
    else if (choice == 7) {
        printf("You selected Sunday.\n");
    }
    else {
        printf("Invalid choice. Please enter a number between 1 and 7.\n");
    }

    return 0;
}
