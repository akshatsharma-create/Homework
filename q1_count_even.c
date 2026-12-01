/* Q1: Count even numbers */
#include <stdio.h>
#define MAX 100

int countEven(int a[], int n)
{
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] % 2 == 0)
            count++;
    return count;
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
    printf("Even numbers = %d\n", countEven(a, n));
    return 0;
}
