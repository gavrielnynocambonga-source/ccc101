#include <stdio.h>

int main() {
    int gavriel, cambonga, limit;

    printf("Enter an Integer: ");
    scanf("%i", &gavriel);

    cambonga = gavriel;

    if (gavriel < 0)
        gavriel = -gavriel;

    limit = gavriel / 2;

    for (int x = 1; x <= limit; x++)
        gavriel = gavriel - 2;

    if (gavriel == 0)
        printf("%i is EVEN\n", cambonga);
    else
        printf("%i is ODD\n", cambonga);

    return 0;
}