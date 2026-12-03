/* Lecture 39-40: User-defined functions: factorial, prime check, swap */
#include <stdio.h>

long factorial(int n)
{
    long f = 1;
    int i;
    for (i = 2; i <= n; i++) f *= i;
    return f;
}

int isPrime(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *x, int *y)       /* pointers so the change affects the originals */
{
    int t = *x;
    *x = *y;
    *y = t;
}

int main()
{
    int n, a, b;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Factorial of %d = %ld\n", n, factorial(n));
    printf("%d is %s\n", n, isPrime(n) ? "prime" : "not prime");

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("After swapping: a = %d, b = %d\n", a, b);
    return 0;
}
