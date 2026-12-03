/* Lecture 29-30: switch case programs
   (i) vowel or consonant   (ii) positive, negative or zero */
#include <stdio.h>

int main()
{
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant\n", ch);
            else
                printf("Not an alphabet\n");
    }

    printf("\nEnter a number: ");
    scanf("%d", &num);
    switch ((num > 0) - (num < 0))     /* gives 1, -1 or 0 */
    {
        case 1:  printf("%d is positive\n", num); break;
        case -1: printf("%d is negative\n", num); break;
        case 0:  printf("The number is zero\n"); break;
    }
    return 0;
}
