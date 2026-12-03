//Is the Array sorted?//
#include <stdio.h>
int isSorted(int arr[],int n)
{
    if(n<=0)
    {
        return 1;
    }
    if(arr[n-1]>arr[n-2] || arr[n-1]==arr[n-2])
    {
        isSorted(arr,n-1);
    }
    else
    {
        return 0;
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int res = isSorted(arr,n);
    if(res==1)
    {
        printf("Sorted");
    }
    else
    {
        printf("Not Sorted");
    }
    return 0;
}
