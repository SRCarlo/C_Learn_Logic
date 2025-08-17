#include <stdio.h>
#include <string.h>

typedef struct {
    char movieName[50];
    int duration;
    char category[5];
    int ticketCost;
} Movie;


void GetMovieDetails(Movie* m) {
    puts("Enter movie name: ");
    gets(m->movieName);
    puts("Enter movie duration (in minutes): ");
    scanf_s("%d", &(m->duration));
    getchar();
    puts("Enter movie category (2D/3D): ");
    gets(m->category);
}


char* GetCircleDetails() {
    static char circle[10];
    puts("Enter the circle (gold/silver): ");
    gets(circle);
    return circle;
}


int CalculateTicketCost(Movie* m, char circle[]) {
    if (strcmp(circle, "gold") == 0) {
        if (strcmp(m->category, "2D") == 0) {
            m->ticketCost = 300;
            return 0;
        }
        else if (strcmp(m->category, "3D") == 0) {
            m->ticketCost = 500;
            return 0;
        }
        else {
            return -1;
        }
    }
    else if (strcmp(circle, "silver") == 0) {
        if (strcmp(m->category, "2D") == 0) {
            m->ticketCost = 250;
            return 0;
        }
        else if (strcmp(m->category, "3D") == 0) {
            m->ticketCost = 450;
            return 0;
        }
        else {
            return -1;
        }
    }
    else {
        return -2;
    }
}


int main() {
    Movie m;
    char* circle;
    int result;

    GetMovieDetails(&m);
    circle = GetCircleDetails();

    result = CalculateTicketCost(&m, circle);

    if (result == 0) {
        printf("The ticket cost is %d.\n", m.ticketCost);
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

    return 0;
}
