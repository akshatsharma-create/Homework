/* Q4: Search in a 2-D array (positions start from 0) */
#include <stdio.h>
#define MAX 20

int main(void)
{
    int a[MAX][MAX], m, n, key;

    printf("Enter rows and columns: ");
    if (scanf("%d %d", &m, &n) != 2 || m < 1 || m > MAX || n < 1 || n > MAX)
        return 1;
    printf("Enter matrix elements: ");
    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            if (scanf("%d", &a[i][j]) != 1)
                return 1;
    printf("Enter key: ");
    if (scanf("%d", &key) != 1)
        return 1;

    for (int i = 0; i < m; i++)
        for (int j = 0; j < n; j++)
            if (a[i][j] == key) {
                printf("Found at (%d, %d)\n", i, j);
                return 0;
            }
    printf("Not found\n");
    return 0;
}
