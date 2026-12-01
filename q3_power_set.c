/* Q3: Print every subset using recursion (include / exclude) */
#include <stdio.h>
#define MAX 20

static int count = 0;

void subsets(int a[], int n, int index, int chosen[], int size)
{
    if (index == n) {               /* base case: one subset is ready */
        printf("{");
        for (int i = 0; i < size; i++)
            printf(i ? " %d" : "%d", chosen[i]);
        printf("}\n");
        count++;
        return;
    }
    subsets(a, n, index + 1, chosen, size);        /* exclude */
    chosen[size] = a[index];
    subsets(a, n, index + 1, chosen, size + 1);    /* include */
}

int main(void)
{
    int a[MAX], chosen[MAX], n;
    printf("Enter n and distinct elements: ");
    if (scanf("%d", &n) != 1 || n < 0 || n > MAX)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    subsets(a, n, 0, chosen, 0);
    printf("Count = %d\n", count);
    return 0;
}
