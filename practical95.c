/* Print each digit of a number in words */
#include <stdio.h>

int main()
{
    const char *words[] = {"zero","one","two","three","four","five","six","seven","eight","nine"};
    char num[20];
    int i;
    printf("Enter a number: ");
    scanf("%19s", num);

    for (i = 0; num[i] != '\0'; i++)
    {
        if (num[i] >= '0' && num[i] <= '9')
            printf("%s ", words[num[i] - '0']);
    }
    printf("\n");
    return 0;
}
