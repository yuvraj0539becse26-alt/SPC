/* Lecture 23-24: Armstrong number check using for loop */
#include <stdio.h>

int main()
{
    int num, temp, digits = 0, rem, sum = 0, i, power;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp > 0; temp /= 10)      /* count digits */
        digits++;

    for (temp = num; temp > 0; temp /= 10)
    {
        rem = temp % 10;
        power = 1;
        for (i = 0; i < digits; i++)             /* rem^digits */
            power *= rem;
        sum += power;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);
    return 0;
}
