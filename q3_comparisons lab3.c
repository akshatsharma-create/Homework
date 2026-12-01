/* Q3: Comparisons in linear vs binary search (sorted array).
   One probe of an element is counted as one comparison. */
#include <stdio.h>
#define MAX 100

int linearCount(int a[], int n, int key)
{
    int count = 0;
    for (int i = 0; i < n; i++) {
        count++;
        if (a[i] == key)
            break;
    }
    return count;
}

int binaryCount(int a[], int n, int key)
{
    int low = 0, high = n - 1, count = 0;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        count++;
        if (a[mid] == key)
            break;
        if (a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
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
    printf("Linear = %d, Binary = %d\n",
           linearCount(a, n, key), binaryCount(a, n, key));
    return 0;
}
