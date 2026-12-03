//Remove duplicates from sorted array //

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
    int j = 0;
    for(int k=1;k<n;k++)
    {
        if(arr[j]!=arr[k])
        {
            j++;
            arr[j] = arr[k];
        }
    }
    printf("%d\n",j+1);
    for(int l=0;l<j+1;l++)
    {
        printf("%d ",arr[l]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
