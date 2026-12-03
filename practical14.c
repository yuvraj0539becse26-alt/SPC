//Sum of all elements in an array//

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int arr[10];
    for(int i=0;i<10;i++)
    {
        scanf("%d\n",&arr[i]);
    }
    int sum = 0;
    for(int i=0;i<10;i++)
    {
        sum += arr[i];
    }
    printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
