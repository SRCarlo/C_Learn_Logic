#ifndef MOVIE_H
#define MOVIE_H

typedef struct {
    char movieName[50];
    int duration;
    char category[5]; 
    int ticketCost;
} Movie;


void GetMovieDetails(Movie* m);
char* GetCircleDetails();
int CalculateTicketCost(Movie* m, char circle[]);

#endif 
