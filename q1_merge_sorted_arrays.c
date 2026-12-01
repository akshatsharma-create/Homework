/* Q1: Merge two sorted arrays using the merge step only */
#include <stdio.h>
#define MAX 100

int readArray(int a[])
{
    int n;
    printf("Enter size and sorted elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 0;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 0;
    return n;
}

void merge(int a[], int n, int b[], int m, int c[])
{
    int i = 0, j = 0, k = 0;
    while (i < n && j < m)
        c[k++] = (a[i] <= b[j]) ? a[i++] : b[j++];
    while (i < n)
        c[k++] = a[i++];
    while (j < m)
        c[k++] = b[j++];
}

int main(void)
{
    int a[MAX], b[MAX], c[2 * MAX];
    int n = readArray(a);
    if (n == 0)
        return 1;
    int m = readArray(b);
    if (m == 0)
        return 1;
    merge(a, n, b, m, c);
    for (int i = 0; i < n + m; i++)
        printf("%d ", c[i]);
    printf("\n");
    return 0;
}
