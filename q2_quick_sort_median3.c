/* Q2: Quick sort with median-of-three pivot.
   Counts the element comparisons made while partitioning. */
#include <stdio.h>
#define MAX 100

static int comparisons = 0;

void swap(int *x, int *y)
{
    int t = *x;
    *x = *y;
    *y = t;
}

/* move the median of a[lo], a[mid], a[hi] to a[hi] */
void medianToHigh(int a[], int lo, int hi)
{
    int mid = lo + (hi - lo) / 2;
    if (a[mid] < a[lo])
        swap(&a[mid], &a[lo]);
    if (a[hi] < a[lo])
        swap(&a[hi], &a[lo]);
    if (a[hi] < a[mid])
        swap(&a[hi], &a[mid]);
    swap(&a[mid], &a[hi]);          /* median was at mid */
}

int partition(int a[], int lo, int hi)
{
    medianToHigh(a, lo, hi);
    int pivot = a[hi], i = lo - 1;
    for (int j = lo; j < hi; j++) {
        comparisons++;
        if (a[j] <= pivot)
            swap(&a[++i], &a[j]);
    }
    swap(&a[i + 1], &a[hi]);
    return i + 1;
}

void quickSort(int a[], int lo, int hi)
{
    if (lo < hi) {
        int p = partition(a, lo, hi);
        quickSort(a, lo, p - 1);
        quickSort(a, p + 1, hi);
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
    quickSort(a, 0, n - 1);
    printf("Sorted: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\nComparisons: %d\n", comparisons);
    return 0;
}
