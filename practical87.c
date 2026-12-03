/* Remove all vowels from a string */
#include <stdio.h>
#include <ctype.h>

int main()
{
    char s[200], out[200];
    int i, k = 0;
    printf("Enter a string: ");
    fgets(s, sizeof(s), stdin);

    for (i = 0; s[i] != '\0'; i++)
    {
        char ch = tolower((unsigned char)s[i]);
        if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u')
            out[k++] = s[i];
    }
    out[k] = '\0';
    printf("Without vowels: %s", out);
    return 0;
}
