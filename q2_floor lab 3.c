/* Q2: Floor of a key - binary search (array must be sorted) */
#include <stdio.h>
#define MAX 100

/* returns index of the largest element <= key, or -1 */
int floorIndex(int a[], int n, int key)
{
    int low = 0, high = n - 1, ans = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (a[mid] <= key) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return ans;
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
    int i = floorIndex(a, n, key);
    if (i == -1)
        printf("none\n");
    else
        printf("Floor = %d\n", a[i]);
    return 0;
}
