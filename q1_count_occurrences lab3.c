/* Q1: Count occurrences - linear search */
#include <stdio.h>
#define MAX 100

int countKey(int a[], int n, int key)
{
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] == key)
            count++;
    return count;
}

int readArray(int a[])
{
    int n;
    printf("Enter n and elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 0;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 0;
    return n;
}

int main(void)
{
    int a[MAX], key;
    int n = readArray(a);
    if (n == 0)
        return 1;
    printf("Enter key: ");
    if (scanf("%d", &key) != 1)
        return 1;
    printf("%d appears %d times\n", key, countKey(a, n, key));
    return 0;
}
