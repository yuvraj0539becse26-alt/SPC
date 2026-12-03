/* Lecture 59-60: Menu driven program using string functions */
#include <stdio.h>
#include <string.h>

void reverse(char s[])       /* strrev is not standard C, so we write our own */
{
    int i, j = strlen(s) - 1;
    char t;
    for (i = 0; i < j; i++, j--)
    {
        t = s[i]; s[i] = s[j]; s[j] = t;
    }
}

int main()
{
    char s1[100], s2[100], copy[100];
    int choice;

    do
    {
        printf("\n1. strlen  2. strcat  3. strcpy  4. strcmp  5. reverse  6. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter a string: "); scanf("%99s", s1);
                printf("Length = %zu\n", strlen(s1));
                break;
            case 2:
                printf("Enter two strings: "); scanf("%49s %49s", s1, s2);
                strcat(s1, s2);
                printf("After strcat: %s\n", s1);
                break;
            case 3:
                printf("Enter a string: "); scanf("%99s", s1);
                strcpy(copy, s1);
                printf("Copied string: %s\n", copy);
                break;
            case 4:
                printf("Enter two strings: "); scanf("%99s %99s", s1, s2);
                if (strcmp(s1, s2) == 0) printf("Strings are equal\n");
                else printf("Strings are not equal\n");
                break;
            case 5:
                printf("Enter a string: "); scanf("%99s", s1);
                reverse(s1);
                printf("Reversed: %s\n", s1);
                break;
            case 6: printf("Bye!\n"); break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 6);
    return 0;
}
