/* Approximate e using the series 1 + 1/1! + 1/2! + 1/3! + ... */
#include <stdio.h>

int main()
{
    int terms, i;
    double e = 1.0, term = 1.0;
    printf("Enter number of terms: ");
    scanf("%d", &terms);

    for (i = 1; i <= terms; i++)
    {
        term = term / i;
        e += term;
    }
    printf("e is approximately %.10f\n", e);
    return 0;
}
