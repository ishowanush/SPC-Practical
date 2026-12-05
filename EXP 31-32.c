// //Write a program to print the following patterns:
// a) Left-aligned right-angled triangle of stars (6 rows)
// b) Right-aligned right-angled triangle of stars (6 rows)
#include <stdio.h>

int main() {
    int rows = 6;

    /* Pattern a) */
    printf("Pattern (a):\n");
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    /* Pattern b) */
    printf("\nPattern (b):\n");
    for (int i = 1; i <= rows; i++) {
        for (int space = 1; space <= rows - i; space++) {
            printf("  ");
        }
        for (int j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
