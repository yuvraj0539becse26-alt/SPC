/* Lecture 11-12: Data types, modifiers, sizeof and arithmetic */
#include <stdio.h>
#include <limits.h>

int main()
{
    printf("char               : %zu byte(s)\n", sizeof(char));
    printf("short int          : %zu byte(s)\n", sizeof(short int));
    printf("int                : %zu byte(s)\n", sizeof(int));
    printf("long int           : %zu byte(s)\n", sizeof(long int));
    printf("long long int      : %zu byte(s)\n", sizeof(long long int));
    printf("unsigned int       : %zu byte(s)\n", sizeof(unsigned int));
    printf("float              : %zu byte(s)\n", sizeof(float));
    printf("double             : %zu byte(s)\n", sizeof(double));
    printf("long double        : %zu byte(s)\n", sizeof(long double));
    printf("int range: %d to %d\n", INT_MIN, INT_MAX);

    int a = 17, b = 5;
    printf("\nArithmetic with a=%d, b=%d\n", a, b);
    printf("a + b = %d\na - b = %d\na * b = %d\na / b = %d\na %% b = %d\n", a + b, a - b, a * b, a / b, a % b);
    printf("a / b (float) = %.2f\n", (float)a / b);
    return 0;
}
