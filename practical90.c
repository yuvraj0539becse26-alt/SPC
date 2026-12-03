/* GCD (Euclid's algorithm) and LCM */
#include <stdio.h>

int gcd(int a, int b)
{
    while (b != 0)
    {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

int main()
{
    int a, b, g;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    g = gcd(a, b);
    printf("GCD = %d\nLCM = %d\n", g, a / g * b);
    return 0;
}
