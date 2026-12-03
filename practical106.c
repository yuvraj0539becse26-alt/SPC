/* File handling: write names to a file, then read them back */
#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50];
    int n, i;

    fp = fopen("names.txt", "w");
    if (fp == NULL) { printf("Cannot open file\n"); return 1; }

    printf("How many names? ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter name %d: ", i + 1);
        scanf("%49s", name);
        fprintf(fp, "%s\n", name);
    }
    fclose(fp);

    fp = fopen("names.txt", "r");
    printf("\nContents of names.txt:\n");
    while (fscanf(fp, "%49s", name) == 1)
        printf("%s\n", name);
    fclose(fp);
    return 0;
}
