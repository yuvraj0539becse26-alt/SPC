/* Count the words in a sentence */
#include <stdio.h>

int main()
{
    char s[200];
    int i, words = 0, inWord = 0;
    printf("Enter a sentence: ");
    fgets(s, sizeof(s), stdin);

    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] != ' ' && s[i] != '\n' && s[i] != '\t')
        {
            if (!inWord) { words++; inWord = 1; }
        }
        else
            inWord = 0;
    }
    printf("Number of words = %d\n", words);
    return 0;
}
