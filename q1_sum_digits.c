/* Q1: Sum of digits using recursion */
#include <stdio.h>
#include <stdlib.h>

int sumDigits(int n)
{
    if (n == 0)                     /* base case */
        return 0;
    return abs(n % 10) + sumDigits(n / 10);
}

int main(void)
{
    int n;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1)
        return 1;
    printf("Sum of digits = %d\n", sumDigits(n));
    return 0;
}
