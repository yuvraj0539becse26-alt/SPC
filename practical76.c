/* Lecture 55-56: Add two complex numbers using structures */
#include <stdio.h>

struct Complex
{
    float real, imag;
};

int main()
{
    struct Complex c1, c2, sum;

    printf("Enter real and imaginary part of first number: ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);

    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    if (sum.imag >= 0)
        printf("Sum = %.1f + %.1fi\n", sum.real, sum.imag);
    else
        printf("Sum = %.1f - %.1fi\n", sum.real, -sum.imag);

    return 0;
}
