/* Q4: Grace marks and pass count */
#include <stdio.h>
#define MAX 100

struct Student {
    char name[50];
    int roll;
    float marks;
};

void addGrace(struct Student a[], int n, float g)
{
    for (int i = 0; i < n; i++)
        a[i].marks += g;
}

int countPass(struct Student a[], int n, float cut)
{
    int count = 0;
    for (int i = 0; i < n; i++)
        if (a[i].marks >= cut)
            count++;
    return count;
}

int main(void)
{
    struct Student s[MAX];
    int n;
    printf("Enter n, then name roll marks for each: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
        return 1;
    for (int i = 0; i < n; i++)
        if (scanf("%49s %d %f", s[i].name, &s[i].roll, &s[i].marks) != 3)
            return 1;
    addGrace(s, n, 5);
    printf("After grace: ");
    for (int i = 0; i < n; i++)
        printf("%g ", s[i].marks);
    printf("| Passed = %d\n", countPass(s, n, 40));
    return 0;
}
