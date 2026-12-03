/* Structure: rank students by marks (sort an array of structures) */
#include <stdio.h>

struct Student
{
    char name[30];
    int marks;
};

int main()
{
    struct Student s[10], temp;
    int n, i, j;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Name and marks of student %d: ", i + 1);
        scanf("%29s %d", s[i].name, &s[i].marks);
    }

    for (i = 0; i < n - 1; i++)
        for (j = 0; j < n - i - 1; j++)
            if (s[j].marks < s[j + 1].marks)
            {
                temp = s[j]; s[j] = s[j + 1]; s[j + 1] = temp;
            }

    printf("\nRank\tName\tMarks\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t%d\n", i + 1, s[i].name, s[i].marks);
    return 0;
}
