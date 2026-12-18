#include <stdio.h>


int linearSearch(const int a[], int n, int target);
void bubbleSort(int a[], int n);
void printArray(const char *label, const int a[], int n);

int main(void)
{
    int data[6] = {42, 15, 8, 23, 4, 16};
    int n = 6;
    int target, index;

    printArray("Original", data, n);

  
    printf("Enter a number to search: ");
    scanf("%d", &target);

    index = linearSearch(data, n, target);
    if (index != -1)
        printf("Found %d at index %d\n", target, index);
    else
        printf("%d not found\n", target);


    bubbleSort(data, n);
    printArray("Sorted", data, n);

    return 0;
}

int linearSearch(const int a[], int n, int target)
{
    for (int i = 0; i < n; i++) {
        if (a[i] == target) return i;
    }
    return -1;
}


void bubbleSort(int a[], int n)
{
    for (int pass = 0; pass < n - 1; pass++) {
        for (int j = 0; j < n - 1 - pass; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];   
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}


void printArray(const char *label, const int a[], int n)
{
    printf("%s:", label);
    for (int i = 0; i < n; i++) printf(" %d", a[i]);
    printf("\n");
}