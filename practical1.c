//Sum of primary and secondary diagonals.//
#include <stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n][n];
    int sum_primary = 0;
    int sum_secondary = 0;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(i==j)
            {
                sum_primary+=arr[i][j];
            }
            if(i+j==n-1)
            {
                sum_secondary += arr[i][j];
            }
        }
    }
    printf("%d\n",sum_primary);
    printf("%d\n",sum_secondary);
    return 0;
}
