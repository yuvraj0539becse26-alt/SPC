/* Electricity bill with slab rates */
#include <stdio.h>

int main()
{
    int units;
    float bill;
    printf("Enter units consumed: ");
    scanf("%d", &units);

    if (units <= 100)
        bill = units * 3.0f;
    else if (units <= 200)
        bill = 100 * 3.0f + (units - 100) * 5.0f;
    else if (units <= 300)
        bill = 100 * 3.0f + 100 * 5.0f + (units - 200) * 7.0f;
    else
        bill = 100 * 3.0f + 100 * 5.0f + 100 * 7.0f + (units - 300) * 10.0f;

    printf("Units = %d, Bill = Rs. %.2f\n", units, bill);
    return 0;
}
