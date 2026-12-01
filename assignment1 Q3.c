/* Assignment 3: Array of structures */
#include <stdio.h>
#define MAX 100

struct Book {
    char title[50];
    char author[50];
    float price;
};

int main(void)
{
    struct Book b[MAX];
    int n, i, costliest = 0;
    float total = 0;

    printf("Enter number of books (1-%d): ", MAX);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid number\n");
        return 1;
    }

    printf("Use _ instead of spaces in names.\n");
    for (i = 0; i < n; i++) {
        printf("Book %d (title author price): ", i + 1);
        if (scanf("%49s %49s %f", b[i].title, b[i].author, &b[i].price) != 3) {
            printf("Invalid input\n");
            return 1;
        }
    }

    printf("\n%-4s %-20s %-20s %s\n", "No.", "Title", "Author", "Price");
    for (i = 0; i < n; i++) {
        printf("%-4d %-20s %-20s %.1f\n", i + 1, b[i].title, b[i].author, b[i].price);
        total += b[i].price;
        if (b[i].price > b[costliest].price)
            costliest = i;
    }

    printf("\nMost expensive book\n");
    printf("Title : %s\nAuthor: %s\nPrice : %.1f\n",
           b[costliest].title, b[costliest].author, b[costliest].price);

    printf("\nCostliest: %s (%.1f), Average = %.1f\n",
           b[costliest].title, b[costliest].price, total / n);
    return 0;
}
