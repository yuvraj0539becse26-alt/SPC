/* Lecture 35-36: (a) first 10 Fibonacci (b) sum of even numbers till N (c) break/continue/goto */
#include <stdio.h>

int main()
{
    int i, n, a = 0, b = 1, next, sum = 0;

    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b; a = b; b = next;
    }

    printf("\n\n(b) Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers till %d = %d\n", n, sum);

    printf("\n(c) break, continue, goto\n");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3) continue;          /* skip 3 */
        if (i == 7) break;             /* stop at 7 */
        printf("%d ", i);
    }
    printf("\n");

    i = 1;
    start:
    if (i <= 5)
    {
        printf("goto count: %d\n", i);
        i++;
        goto start;
    }
    return 0;
}
