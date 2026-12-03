/* Lecture 41-42: auto, static, register and extern
   (extern here refers to a global variable defined later in the same file) */
#include <stdio.h>

extern int shared;               /* declaration: defined below */

void counter()
{
    static int s = 0;            /* keeps its value between calls */
    auto int a = 0;              /* auto: normal local variable, reset every call */
    s++; a++;
    printf("static s = %d, auto a = %d\n", s, a);
}

int main()
{
    register int i;              /* hint to keep variable in a CPU register */
    for (i = 0; i < 3; i++)
        counter();
    printf("extern shared = %d\n", shared);
    return 0;
}

int shared = 100;                /* definition */
