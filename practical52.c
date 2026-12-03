/* Lecture 9-10: Variables, constants, naming conventions, scope */
#include <stdio.h>
#define COLLEGE "Chitkara University"

int globalCount = 10;            /* global variable: visible everywhere */

int main()
{
    int studentAge = 18;         /* naming: letters, digits, underscore; no spaces */
    float cgpa = 8.5f;
    char grade = 'A';
    const float PI_VALUE = 3.14f;  /* constant */

    printf("College: %s\n", COLLEGE);
    printf("Age: %d, CGPA: %.1f, Grade: %c, PI: %.2f\n", studentAge, cgpa, grade, PI_VALUE);
    printf("Global: %d\n", globalCount);

    {
        int globalCount = 99;    /* local variable hides the global one */
        int blockOnly = 5;       /* exists only inside this block */
        printf("Inside block: local globalCount = %d, blockOnly = %d\n", globalCount, blockOnly);
    }
    printf("Outside block: globalCount = %d\n", globalCount);
    return 0;
}
