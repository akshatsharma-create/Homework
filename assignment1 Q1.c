/* Assignment 1: Pointer basics - address-of and dereference */
#include <stdio.h>

void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int main(void)
{
    int x = 25;
    int *p = &x;
    int m, n;

    printf("Value of x        : %d\n", x);
    printf("Address of x (&x) : %p\n", (void *)&x);
    printf("Value stored in p : %p\n", (void *)p);
    printf("Value of *p       : %d\n", *p);

    *p = 100;   /* change x using only the pointer */
    printf("x after *p = 100  : %d\n", x);

    printf("Enter two numbers: ");
    if (scanf("%d %d", &m, &n) != 2) {
        printf("Invalid input\n");
        return 1;
    }
    swap(&m, &n);
    printf("After swap: %d %d\n", m, n);
    return 0;
}
