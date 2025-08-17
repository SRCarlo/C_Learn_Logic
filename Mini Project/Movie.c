#include <stdio.h>
#include <string.h>
#include "Movie.h"


void GetMovieDetails(Movie* m) {
    printf("Enter movie name: ");
    gets(m->movieName); 
    printf("Enter movie duration (in minutes): ");
    scanf_s("%d", &(m->duration));  
    getchar(); 
    printf("Enter movie category (2D/3D): ");
    gets(m->category); 
}


char* GetCircleDetails() {
    static char circle[10];
    printf("Enter the circle (gold/silver): ");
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
