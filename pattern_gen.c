/*
 * Number Pattern Generator using Nested Loops
 * Menu driven program that prints six different number patterns.
 */
#include <stdio.h>

/* Pattern 1: Right-angled triangle, each row repeats its row number */
void rowRepeat(int n)
{
    int r, c;
    for (r = 1; r <= n; r++) {
        for (c = 1; c <= r; c++)
            printf("%d ", r);
        printf("\n");
    }
}

/* Pattern 2: Floyd-style triangle of consecutive numbers */
void floydTriangle(int n)
{
    int r, c, counter = 1;
    for (r = 1; r <= n; r++) {
        for (c = 1; c <= r; c++)
            printf("%d ", counter++);
        printf("\n");
    }
}

/* Pattern 3: Inverted triangle counting up from 1 in every row */
void invertedCount(int n)
{
    int r, c;
    for (r = n; r >= 1; r--) {
        for (c = 1; c <= r; c++)
            printf("%d ", c);
        printf("\n");
    }
}

/* Pattern 4: Centered pyramid, palindromic rows (1 2 1, 1 2 3 2 1 ...) */
void palindromePyramid(int n)
{
    int r, sp, c;
    for (r = 1; r <= n; r++) {
        for (sp = 1; sp <= n - r; sp++)
            printf(" ");
        for (c = 1; c <= r; c++)
            printf("%d ", c);
        for (c = r - 1; c >= 1; c--)
            printf("%d ", c);
        printf("\n");
    }
}

/* Pattern 5: Square grid showing the distance of each cell from the border */
void layeredSquare(int n)
{
    int r, c, size = 2 * n - 1, top, left, bottom, right, layer;
    for (r = 0; r < size; r++) {
        for (c = 0; c < size; c++) {
            top = r;
            left = c;
            bottom = size - 1 - r;
            right = size - 1 - c;
            layer = top;
            if (left < layer)    layer = left;
            if (bottom < layer) layer = bottom;
            if (right < layer) layer = right;
            printf("%d ", n - layer);
        }
        printf("\n");
    }
}

/* Pattern 6: Diamond of increasing then decreasing numbers */
void numberDiamond(int n)
{
    int r, sp, c;
    for (r = 1; r <= n; r++) {
        for (sp = 1; sp <= n - r; sp++)
            printf(" ");
        for (c = 1; c <= r; c++)
            printf("%d ", r);
        printf("\n");
    }
    for (r = n - 1; r >= 1; r--) {
        for (sp = 1; sp <= n - r; sp++)
            printf(" ");
        for (c = 1; c <= r; c++)
            printf("%d ", r);
        printf("\n");
    }
}

int main(void)
{
    int choice, rows;
    char again = 'y';

    printf("=== NUMBER PATTERN GENERATOR ===\n");
    while (again == 'y' || again == 'Y') {
        printf("\n1. Row-number triangle\n");
        printf("2. Floyd's triangle\n");
        printf("3. Inverted counting triangle\n");
        printf("4. Palindrome pyramid\n");
        printf("5. Layered square\n");
        printf("6. Number diamond\n");
        printf("Enter your choice (1-6): ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        if (choice < 1 || choice > 6) {
            printf("Choice must be between 1 and 6.\n");
        } else {
            printf("Enter number of rows (1-9): ");
            if (scanf("%d", &rows) != 1 || rows < 1 || rows > 9) {
                printf("Rows must be between 1 and 9.\n");
            } else {
                printf("\n");
                switch (choice) {
                    case 1: rowRepeat(rows);         break;
                    case 2: floydTriangle(rows);     break;
                    case 3: invertedCount(rows);     break;
                    case 4: palindromePyramid(rows); break;
                    case 5: layeredSquare(rows);     break;
                    case 6: numberDiamond(rows);     break;
                }
            }
        }
        printf("\nGenerate another pattern? (y/n): ");
        scanf(" %c", &again);
    }
    printf("Program ended.\n");
    return 0;
}
