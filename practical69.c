/* Lecture 43-44: Marks array (total, average, highest, lowest) and 2D matrix addition */
#include <stdio.h>

int main()
{
    int marks[5], i, j, total = 0, max, min;
    int A[2][2], B[2][2], C[2][2];

    printf("Enter marks of 5 students: ");
    for (i = 0; i < 5; i++)
        scanf("%d", &marks[i]);

    max = min = marks[0];
    for (i = 0; i < 5; i++)
    {
        total += marks[i];
        if (marks[i] > max) max = marks[i];
        if (marks[i] < min) min = marks[i];
    }
    printf("Total = %d, Average = %.2f, Highest = %d, Lowest = %d\n", total, total / 5.0, max, min);

    printf("\nEnter first 2x2 matrix: ");
    for (i = 0; i < 2; i++) for (j = 0; j < 2; j++) scanf("%d", &A[i][j]);
    printf("Enter second 2x2 matrix: ");
    for (i = 0; i < 2; i++) for (j = 0; j < 2; j++) scanf("%d", &B[i][j]);

    printf("Sum of matrices:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
    return 0;
}
