/* Pointers: swap, pointer arithmetic on an array, sum through a pointer */
#include <stdio.h>

void swap(int *a, int *b)
{
    int t = *a; *a = *b; *b = t;
}

int main()
{
    int x = 10, y = 20, arr[5] = {5, 10, 15, 20, 25}, i, sum = 0;
    int *p = arr;

    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap : x = %d, y = %d\n", x, y);

    printf("\nArray through pointer:\n");
    for (i = 0; i < 5; i++)
    {
        printf("*(p + %d) = %d  at address %p\n", i, *(p + i), (void *)(p + i));
        sum += *(p + i);
    }
    printf("Sum = %d\n", sum);
    return 0;
}
