/* Lecture 17-18: Evaluate equations
   Compile with math library:  gcc L17-18_equations.c -o eq -lm */
#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, V, S;
    float b, c, T, p, H;

    printf("Enter u, a, t: ");
    scanf("%f %f %f", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    printf("(i)  V = u + at        = %.2f\n", V);
    printf("(ii) S = ut + (1/2)at^2 = %.2f\n", S);

    printf("\nEnter a, b, c (b must be >= 0): ");
    scanf("%f %f %f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);

    printf("\nEnter b and p: ");
    scanf("%f %f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("(iv) H = sqrt(b^2 + p^2) = %.2f\n", H);
    return 0;
}
