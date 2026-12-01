/* Q4: Majority element - merge sort a copy, then scan for a long run */
#include <stdio.h>
#define MAX 100

void mergeSort(int a[], int tmp[], int lo, int hi)
{
    if (lo >= hi)
        return;
    int mid = lo + (hi - lo) / 2;
    mergeSort(a, tmp, lo, mid);
    mergeSort(a, tmp, mid + 1, hi);

    int i = lo, j = mid + 1, k = lo;
    while (i <= mid && j <= hi)
        tmp[k++] = (a[i] <= a[j]) ? a[i++] : a[j++];
    while (i <= mid)
        tmp[k++] = a[i++];
    while (j <= hi)
        tmp[k++] = a[j++];
    for (k = lo; k <= hi; k++)
        a[k] = tmp[k];
}

int main(void)
{
    int a[MAX], copy[MAX], tmp[MAX], n;
    printf("Enter n and elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1)
            return 1;
        copy[i] = a[i];
    }
    mergeSort(copy, tmp, 0, n - 1);

    int run = 0;
    for (int i = 0; i < n; i++) {
        run = (i > 0 && copy[i] == copy[i - 1]) ? run + 1 : 1;
        if (run > n / 2) {
            printf("Majority = %d\n", copy[i]);
            return 0;
        }
    }
    printf("No majority\n");
    return 0;
}
