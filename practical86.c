/* Caesar cipher: encrypt and decrypt */
#include <stdio.h>
#include <ctype.h>

void shift(char s[], int key)
{
    int i;
    for (i = 0; s[i] != '\0'; i++)
    {
        if (isupper((unsigned char)s[i]))
            s[i] = 'A' + (s[i] - 'A' + key + 26) % 26;
        else if (islower((unsigned char)s[i]))
            s[i] = 'a' + (s[i] - 'a' + key + 26) % 26;
    }
}

int main()
{
    char text[100];
    int key;
    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);
    printf("Enter key (1-25): ");
    scanf("%d", &key);

    shift(text, key);
    printf("Encrypted: %s", text);
    shift(text, -key);
    printf("Decrypted: %s", text);
    return 0;
}
