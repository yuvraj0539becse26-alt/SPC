/* Binary search in a sorted array */
#include <stdio.h>

int main()
{
    int a[100], n, key, low, high, mid, i, pos = -1;
    printf("Enter size: ");
    scanf("%d", &n);
    printf("Enter %d elements in ascending order: ", n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);
    printf("Enter element to search: ");
    scanf("%d", &key);

    low = 0; high = n - 1;
    while (low <= high)
    {
        mid = (low + high) / 2;
        if (a[mid] == key) { pos = mid; break; }
        else if (a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    if (pos == -1) printf("%d not found\n", key);
    else printf("%d found at position %d (index %d)\n", key, pos + 1, pos);
    return 0;
}
