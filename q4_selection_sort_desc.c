/* Q4: Selection sort in descending order */
#include <stdio.h>
#define MAX 100

void selectionSortDesc(int a[], int n)
{
    for (int i = 0; i < n - 1; i++) {
        int max = i;
        for (int j = i + 1; j < n; j++)
            if (a[j] > a[max])
                max = j;
        int t = a[i];
        a[i] = a[max];
        a[max] = t;
    }
}

int main(void)
{
    int a[MAX], n;
    printf("Enter n and elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    selectionSortDesc(a, n);
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");
    return 0;
}
