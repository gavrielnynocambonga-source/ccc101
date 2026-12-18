#include <stdio.h>

#define SIZE 6

int main(void)
{
    int scores[SIZE];
    int sum = 0;
    int maxIdx = 0, minIdx = 0;
    int above = 0;
    double average;

    printf("Enter %d scores: ", SIZE);
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
    }

    for (int i = 0; i < SIZE; i++) {
        sum += scores[i];
        if (scores[i] > scores[maxIdx]) maxIdx = i;
        if (scores[i] < scores[minIdx]) minIdx = i;
    }
    average = (double)sum / SIZE;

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