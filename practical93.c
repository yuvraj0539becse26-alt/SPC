/* Happy number check (repeat sum of squares of digits until 1 or a loop) */
#include <stdio.h>

int next(int n)
{
    int s = 0;
    while (n > 0) { s += (n % 10) * (n % 10); n /= 10; }
    return s;
}

int main()
{
    int n, slow, fast;
    printf("Enter a number: ");
    scanf("%d", &n);

    slow = fast = n;
    do
    {
        slow = next(slow);
        fast = next(next(fast));
    } while (slow != fast);

    if (slow == 1) printf("%d is a happy number\n", n);
    else printf("%d is not a happy number\n", n);
    return 0;
}
