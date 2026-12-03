/* Check whether a square matrix is symmetric and/or an identity matrix */
#include <stdio.h>

int main()
{
    int m[10][10], n, i, j, sym = 1, ident = 1;
    printf("Enter order of matrix: ");
    scanf("%d", &n);
    printf("Enter matrix:\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            scanf("%d", &m[i][j]);

    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
        {
            if (m[i][j] != m[j][i]) sym = 0;
            if (i == j && m[i][j] != 1) ident = 0;
            if (i != j && m[i][j] != 0) ident = 0;
        }
    printf("Symmetric matrix: %s\n", sym ? "Yes" : "No");
    printf("Identity matrix : %s\n", ident ? "Yes" : "No");
    return 0;
}
