/* Convert a binary number to decimal */
#include <stdio.h>

int main()
{
    long long bin;
    int dec = 0, base = 1, digit;
    printf("Enter a binary number: ");
    scanf("%lld", &bin);
    long long temp = bin;

    while (temp > 0)
    {
        digit = temp % 10;
        if (digit > 1) { printf("Not a binary number\n"); return 0; }
        dec += digit * base;
        base *= 2;
        temp /= 10;
    }
    printf("%lld in decimal = %d\n", bin, dec);
    return 0;
}
