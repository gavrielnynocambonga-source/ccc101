/*
    Name: Gavriel Nyno B. Cambonga
    Section: B182
*/

#include <stdio.h>

/* Function prototypes */
int linearSearch(const int a[], int n, int target);
void bubbleSort(int a[], int n);
void printArray(const char *label, const int a[], int n);

int main(void)
{
    int data[6] = {42, 15, 8, 23, 4, 16};
    int n = 6;
    int target, index;

    printArray("Original", data, n);

    /* Ask for a target and search the unsorted array */
    printf("Enter a number to search: ");
    scanf("%d", &target);

    index = linearSearch(data, n, target);
    if (index != -1)
        printf("Found %d at index %d\n", target, index);
    else
        printf("%d not found\n", target);

    /* Sort in ascending order, then show the result */
    bubbleSort(data, n);
    printArray("Sorted", data, n);

    return 0;
}

/* Check each element in turn; return its index or -1 if not found.
   const means the function cannot change the array. */
int linearSearch(const int a[], int n, int target)
{
    for (int i = 0; i < n; i++) {
        if (a[i] == target) return i;
    }
    return -1;
}

/* Repeatedly swap neighbors that are out of order.
   After each pass the largest remaining value "bubbles" to the end,
   so the inner loop can stop one element earlier each time. */
void bubbleSort(int a[], int n)
{
    for (int pass = 0; pass < n - 1; pass++) {
        for (int j = 0; j < n - 1 - pass; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];   /* swap a[j] and a[j+1] */
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

/* Helper: print a label followed by all elements on one line */
void printArray(const char *label, const int a[], int n)
{
    printf("%s:", label);
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    printf("\n");
}