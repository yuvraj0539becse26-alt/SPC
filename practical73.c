/* Lecture 51-52: Structure for student details, array of students */
#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    float marks;
};

int main()
{
    struct Student s[3];
    int i;

    for (i = 0; i < 3; i++)
    {
        printf("Enter roll, name, marks of student %d: ", i + 1);
        scanf("%d %49s %f", &s[i].roll, s[i].name, &s[i].marks);
    }

    printf("\nRoll\tName\t\tMarks\n");
    for (i = 0; i < 3; i++)
        printf("%d\t%-10s\t%.1f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
