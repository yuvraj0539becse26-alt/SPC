/* Lecture 15-16: Ternary operator (max of 3) and type casting */
#include <stdio.h>

int main()
{
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum = %d\n", max);

    /* type casting */
    int x = 7, y = 2;
    float result = (float)x / y;          /* explicit cast */
    printf("\n7 / 2 without cast = %d\n", x / y);
    printf("7 / 2 with (float) cast = %.2f\n", result);

    float f = 65.75f;
    int i = (int)f;                        /* float -> int (fraction lost) */
    char ch = (char)65;                    /* int -> char (ASCII) */
    int fromChar = (int)'A';               /* char -> int */
    printf("float %.2f -> int %d\n", f, i);
    printf("int 65 -> char %c\n", ch);
    printf("char 'A' -> int %d\n", fromChar);
    return 0;
}
