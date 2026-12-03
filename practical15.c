// Second maximum element in an array//

#include <stdio.h>
#include<limits.h>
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
    int max = INT_MIN;
    int smax = INT_MIN;
    for(int i=0;i<n;i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
        }
    }
    int found = 0;
    for(int i=0;i<n;i++)
    {
        if(arr[i] != max && arr[i]>smax)
        {
            smax = arr[i];
            found = 1;
        }
    }
    if(found == 0)
    {
        printf("0");
    }
    else 
    {
        printf("%d",smax);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
