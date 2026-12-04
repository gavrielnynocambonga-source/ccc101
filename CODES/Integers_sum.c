#include <stdio.h>

int main()
{
    int gavriel, cambonga, sum;

    printf("Enter first integer: ");  
    scanf("%d", &gavriel);

    printf("Enter second integer: ");
    scanf("%d", &cambonga);

    sum = gavriel + cambonga;
    printf("Sum = %d\n", sum);

    return 0;
}