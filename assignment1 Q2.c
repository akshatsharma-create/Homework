/* Assignment 2: Pointers and arrays */
#include <stdio.h>
#define MAX 100

int main(void)
{
    int a[MAX], n;
    int *p, *largest;

    printf("Enter n (1-%d): ", MAX);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid size\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (p = a; p < a + n; p++) {
        if (scanf("%d", p) != 1) {
            printf("Invalid input\n");
            return 1;
        }
    }

    p = a;
    printf("Array elements: ");
    for (int i = 0; i < n; i++)
        printf("%d ", *(p + i));
    printf("\n");

    largest = a;
    for (p = a + 1; p < a + n; p++)
        if (*p > *largest)
            largest = p;
    printf("Largest = %d\n", *largest);

    /* a[i] and *(a + i) give the same element because C defines a[i]
       as *(a + i): move i elements from the start, then dereference. */
    return 0;
}
