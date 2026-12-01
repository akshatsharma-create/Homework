/* Assignment 4: Pointers and structures (-> operator) */
#include <stdio.h>
#define MAX 100

struct Student {
    char name[50];
    int roll;
    float marks;
};

void update(struct Student *s, float m)
{
    s->marks = m;
}

int main(void)
{
    struct Student one = {"Asha", 12, 88.5f};
    struct Student *p = &one;
    struct Student list[MAX], *q, *topper;
    int n;

    printf("Name: %s\nRoll: %d\nMarks: %.1f\n", p->name, p->roll, p->marks);

    update(p, 95.0f);
    printf("Marks after update: %.1f\n", one.marks);

    printf("\nEnter number of students (1-%d): ", MAX);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid number\n");
        return 1;
    }

    printf("Use _ instead of spaces in names.\n");
    for (q = list; q < list + n; q++) {
        printf("Student (name roll marks): ");
        if (scanf("%49s %d %f", q->name, &q->roll, &q->marks) != 3) {
            printf("Invalid input\n");
            return 1;
        }
    }

    topper = list;
    for (q = list + 1; q < list + n; q++)
        if (q->marks > topper->marks)
            topper = q;

    printf("Topper: %s (Roll %d, Marks %.1f)\n",
           topper->name, topper->roll, topper->marks);
    return 0;
}
