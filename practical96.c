/* Collatz sequence: n even -> n/2, n odd -> 3n+1, until 1 */
#include <stdio.h>

int main()
{
    long long n;
    int steps = 0;
    printf("Enter a positive number: ");
    scanf("%lld", &n);

    printf("%lld", n);
    while (n != 1)
    {
        n = (n % 2 == 0) ? n / 2 : 3 * n + 1;
        printf(" -> %lld", n);
        steps++;
    }
    printf("\nSteps taken = %d\n", steps);
    return 0;
}
