/* Q5: Second largest distinct value */
#include <limits.h>
#include <stdio.h>
#define MAX 100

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
    int a[MAX];
    int n = readArray(a);
    if (n < 2)
        return 1;

    int first = a[0], second = INT_MIN, found = 0;
    for (int i = 1; i < n; i++) {
        if (a[i] > first) {
            second = first;
            first = a[i];
            found = 1;
        } else if (a[i] < first && (!found || a[i] > second)) {
            second = a[i];
            found = 1;
        }
    }

    if (found)
        printf("Second largest = %d\n", second);
    else
        printf("No second largest value\n");
    return 0;
}
