/* Lecture 13-14: All types of operators */
#include <stdio.h>

int main()
{
    int a = 12, b = 5, c;

    printf("--- Arithmetic ---\n");
    printf("%d + %d = %d, %d - %d = %d, %d * %d = %d, %d / %d = %d, %d %% %d = %d\n",
           a, b, a + b, a, b, a - b, a, b, a * b, a, b, a / b, a, b, a % b);

    printf("\n--- Relational ---\n");
    printf("a > b: %d, a < b: %d, a == b: %d, a != b: %d, a >= b: %d, a <= b: %d\n",
           a > b, a < b, a == b, a != b, a >= b, a <= b);

    printf("\n--- Logical ---\n");
    printf("(a>5 && b>5): %d, (a>5 || b>5): %d, !(a>5): %d\n", (a > 5 && b > 5), (a > 5 || b > 5), !(a > 5));

    printf("\n--- Assignment ---\n");
    c = a;  printf("c = a   -> %d\n", c);
    c += b; printf("c += b  -> %d\n", c);
    c -= b; printf("c -= b  -> %d\n", c);
    c *= 2; printf("c *= 2  -> %d\n", c);
    c /= 3; printf("c /= 3  -> %d\n", c);
    c %= 3; printf("c %%= 3  -> %d\n", c);

    printf("\n--- Increment / Decrement ---\n");
    c = 5;
    printf("c = %d\n", c);
    printf("c++ gives %d, ", c++); printf("then c = %d\n", c);
    printf("++c gives %d\n", ++c);
    printf("c-- gives %d, ", c--); printf("then c = %d\n", c);
    printf("--c gives %d\n", --c);

    printf("\n--- Bitwise ---\n");
    printf("a & b = %d, a | b = %d, a ^ b = %d, ~a = %d, a << 1 = %d, a >> 1 = %d\n",
           a & b, a | b, a ^ b, ~a, a << 1, a >> 1);
    return 0;
}
