/* Q5: Average and above-average count */
#include <stdio.h>
#define MAX 100

float average(int a[], int n)
{
    float sum = 0;
    for (int i = 0; i < n; i++)
        sum += a[i];
    return sum / n;
}

int aboveAvg(int a[], int n, float avg)
{
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i] > avg)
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
    float avg = average(a, n);
    printf("Average = %.1f, Above = %d\n", avg, aboveAvg(a, n, avg));
    return 0;
}
