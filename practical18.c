//Reverse an array in place//

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    int arr1[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int count = 0;
    for(int j=n-1;j>=0;j--)
    {
        arr1[count] = arr[j];
        count++;
    }
    for(int l=0;l<n;l++)
    {
        printf("%d ",arr1[l]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
