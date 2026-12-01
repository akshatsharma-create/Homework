/* Q2: GCD using Euclid's method (recursion) */
#include <stdio.h>
#include <stdlib.h>

int gcd(int a, int b)
{
    if (b == 0)                     /* base case */
        return a;
    return gcd(b, a % b);
}

int main(void)
{
    int a, b;
    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2)
        return 1;
    printf("GCD = %d\n", abs(gcd(a, b)));
    return 0;
}
