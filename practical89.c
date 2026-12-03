/* Capitalise the first letter of every word */
#include <stdio.h>
#include <ctype.h>

int main()
{
    char s[200];
    int i, newWord = 1;
    printf("Enter a sentence: ");
    fgets(s, sizeof(s), stdin);

    for (i = 0; s[i] != '\0'; i++)
    {
        if (isspace((unsigned char)s[i]))
            newWord = 1;
        else if (newWord)
        {
            s[i] = toupper((unsigned char)s[i]);
            newWord = 0;
        }
        else
            s[i] = tolower((unsigned char)s[i]);
    }
    printf("Result: %s", s);
    return 0;
}
