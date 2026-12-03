/* Roots of a quadratic equation ax^2 + bx + c = 0
   Compile with: gcc N04_quadratic_roots.c -o quad -lm */
#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, d;
    printf("Enter a, b, c: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a == 0)
    {
        printf("Not a quadratic equation\n");
        return 0;
    }
    d = b * b - 4 * a * c;

    if (d > 0)
        printf("Real and different roots: %.2f and %.2f\n",
               (-b + sqrt(d)) / (2 * a), (-b - sqrt(d)) / (2 * a));
    else if (d == 0)
        printf("Real and equal roots: %.2f\n", -b / (2 * a));
    else
        printf("Complex roots: %.2f + %.2fi and %.2f - %.2fi\n",
               -b / (2 * a), sqrt(-d) / (2 * a), -b / (2 * a), sqrt(-d) / (2 * a));
    return 0;
}
