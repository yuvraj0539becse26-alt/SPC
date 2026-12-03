//Frequency of each element //
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    int visited[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        visited[i] = 0;
    }
    for(int i=0;i<n;i++)
    {
        if(visited[i]==1)
        {
            continue;
        }
        int count =0;
        for(int j=0;j<n;j++)
        {
            if(arr[i]==arr[j])
            {
                count++;
                visited[j]=1;
            }
        }
        printf("%d %d\n",arr[i],count);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
