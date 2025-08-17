#include <stdio.h>
#include "Movie.h"

void printSeparator() {
    printf("\n------------------------------------------\n\n");
}

int main() {
    Movie m;
    char* circle;
    int result;
    printf("AMHI-PUNEKAR MOVIES THEATRE...");
    printSeparator();
    GetMovieDetails(&m);
  
    circle = GetCircleDetails();

    result = CalculateTicketCost(&m, circle);

    printSeparator();

    if (result == 0) {
        printf("The ticket cost is: %d.\n", m.ticketCost);
    }
    else if (result == -1) {
        printf("Sorry, there is no %s type of category in the theatre.\n", m.category);
    }
    else if (result == -2) {
        puts("Sorry, the circle is invalid.");
    }
    else if (result == -3) {
        puts("Sorry, both circle and category are invalid.");
    }

    printSeparator();
    return 0;
}
