/* Q3: Smallest and largest through pointer parameters */
#include <stdio.h>
#define MAX 100

void minMax(int a[], int n, int *mn, int *mx)
{
    *mn = *mx = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < *mn)
            *mn = a[i];
        if (a[i] > *mx)
            *mx = a[i];
    }
}

int main(void)
{
    int a[MAX], n, lo, hi;
    printf("Enter n and elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    minMax(a, n, &lo, &hi);
    printf("Min = %d, Max = %d\n", lo, hi);
    return 0;
}
