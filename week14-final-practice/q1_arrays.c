/*
    Name: Gavriel Nyno B. Cambonga
    Section: B182
*/
#include <stdio.h>

#define SIZE 6   /* number of quiz scores */

int main(void)
{
    int scores[SIZE];
    int sum = 0;
    int maxIdx = 0, minIdx = 0;   /* indexes of highest and lowest scores */
    int above = 0;                /* count of scores above the average */
    double average;

    /* Read the scores into the array */
    printf("Enter %d scores: ", SIZE);
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
    }

    /* Add up the scores and track the highest and lowest */
    for (int i = 0; i < SIZE; i++) {
        sum += scores[i];
        if (scores[i] > scores[maxIdx]) maxIdx = i;
        if (scores[i] < scores[minIdx]) minIdx = i;
    }

    /* Cast to double so the division keeps the decimals */
    average = (double)sum / SIZE;

    /* Second pass: the average must be known before we can compare */
    for (int i = 0; i < SIZE; i++) {
        if (scores[i] > average) above++;
    }

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", scores[maxIdx], maxIdx);
    printf("Lowest: %d at index %d\n", scores[minIdx], minIdx);
    printf("Scores above average: %d\n", above);

    return 0;
}