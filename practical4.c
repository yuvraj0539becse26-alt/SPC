//Rotate an Array //
#include <stdio.h>
/* Include other headers as needed */
int reverse(int arr[],int si,int ei)
{
    for(int i=si,j=ei;i<j;i++,j--)
    {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}
int main()
{
    int N;
    scanf("%d",&N);
    for(int i=1;i<=N;i++)
    {
        int n;
        scanf("%d",&n);
        int arr[n];
        for(int i=0;i<n;i++)
        {
            scanf("%d",&arr[i]);
        }
        int R;
        scanf("%d",&R);
        R = R%n;
        reverse(arr,0,n-1);
        reverse(arr,0,n-R-1);
        reverse(arr,n-R,n-1);
        for(int i=0;i<n;i++)
        {
            printf("%d",arr[i]);
            if(i<n-1)
            {
                 printf(" ");   
            }
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
