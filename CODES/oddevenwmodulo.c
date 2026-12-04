#include "stdio.h"

void main (){
    int gavriel, cambonga;

    printf("Enter an Integer: ");
    scanf("%i", &gavriel);

    if (gavriel %2 == 0) printf (" %i is EVEN \n", gavriel);

    else printf("%i is ODD\n", gavriel);
}