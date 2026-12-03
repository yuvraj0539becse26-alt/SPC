//Copy elements of an Array //

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n=10;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int new_arr[n];
    for(int i=0,j=n-1;i<n,j>=0;i++,j--)
    {
        new_arr[i] = arr[j];
    }
    for(int i=0;i<n;i++)
    {
        printf("%d\n",new_arr[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
