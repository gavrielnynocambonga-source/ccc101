#include <stdio.h>

int main()
{
    float gavriel, cambonga, sum;

    printf("Enter first real number: ");
    scanf("%f", &gavriel);

    printf("Enter second real number: ");
    scanf("%f", &cambonga);

    sum = gavriel + cambonga;

    printf("Sum = %.2f\n", sum);

    return 0;
}