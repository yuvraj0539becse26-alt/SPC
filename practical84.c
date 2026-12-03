/* Check whether a string is a palindrome */
#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    int i, j, flag = 1;
    printf("Enter a word: ");
    scanf("%99s", s);

    for (i = 0, j = strlen(s) - 1; i < j; i++, j--)
        if (s[i] != s[j]) { flag = 0; break; }

    printf("%s %s a palindrome\n", s, flag ? "is" : "is not");
    return 0;
}
