/* Lecture 5-6: Macros and preprocessor directives */
#include <stdio.h>
#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x))     /* function-like macro */
#define GREETING "Welcome to C"

int main()
{
    float r = 5;
    printf("%s\n", GREETING);
    printf("PI = %.5f, MAX = %d\n", PI, MAX);
    printf("Area of circle (r=5) = %.2f\n", PI * SQUARE(r));
    /* printf("This line is a comment, so it will not run"); */
    return 0;
}
