/* Lecture 45-46: Find all duplicates in an array */
#include <stdio.h>

int main()
{
    int arr[100], n, i, j, k, found = 0, seen;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++)
    {
        seen = 0;
        for (k = 0; k < i; k++)               /* already reported earlier? */
            if (arr[k] == arr[i]) { seen = 1; break; }
        if (seen) continue;
        for (j = i + 1; j < n; j++)
            if (arr[i] == arr[j])
            {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
    }
    if (!found) printf("None");
    printf("\n");
    return 0;
}
