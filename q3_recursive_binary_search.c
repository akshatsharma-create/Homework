/* Q3: Recursive binary search (array in ascending order) */
#include <stdio.h>
#define MAX 100

int binarySearch(int a[], int low, int high, int key)
{
    if (low > high)
        return -1;
    int mid = low + (high - low) / 2;
    if (a[mid] == key)
        return mid;
    if (key < a[mid])
        return binarySearch(a, low, mid - 1, key);
    return binarySearch(a, mid + 1, high, key);
}

int main(void)
{
    int a[MAX], n, key;
    printf("Enter n and sorted elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%d", &a[i]) != 1)
            return 1;
    printf("Enter key: ");
    if (scanf("%d", &key) != 1)
        return 1;

    int index = binarySearch(a, 0, n - 1, key);
    if (index == -1)
        printf("-1\n");
    else
        printf("Found at index %d\n", index);
    return 0;
}
