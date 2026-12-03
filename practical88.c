/* Check whether two words are anagrams */
#include <stdio.h>
#include <ctype.h>

int main()
{
    char a[50], b[50];
    int count[26] = {0}, i, ok = 1;
    printf("Enter two words: ");
    scanf("%49s %49s", a, b);

    for (i = 0; a[i]; i++) if (isalpha((unsigned char)a[i])) count[tolower((unsigned char)a[i]) - 'a']++;
    for (i = 0; b[i]; i++) if (isalpha((unsigned char)b[i])) count[tolower((unsigned char)b[i]) - 'a']--;
    for (i = 0; i < 26; i++) if (count[i] != 0) ok = 0;

    printf("%s and %s %s anagrams\n", a, b, ok ? "are" : "are not");
    return 0;
}
