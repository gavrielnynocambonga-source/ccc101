/*
    Name: Gavriel Nyno B. Cambonga
    Section: B182
*/
#include <stdio.h>

void swap(int *a, int *b);

int main(void)
{
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before: x=%d y=%d\n", x, y);

    /* Pass the addresses so swap can change the original variables */
    swap(&x, &y);

    printf("After:  x=%d y=%d\n", x, y);

    /* %p expects a void pointer, so cast the address */
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}

/* a and b hold the addresses of the caller's variables.
   *a and *b mean "the value stored at that address". */
void swap(int *a, int *b)
{
    int temp = *a;   /* save the first value */
    *a = *b;         /* copy second value into first */
    *b = temp;       /* put the saved value into second */
}