//Left rotate an Array by k positions //

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int value;
    scanf("%d",&value);
    for(int j=0;j<n;j++)
    {
        printf("%d ",arr[(j+value)%n]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
