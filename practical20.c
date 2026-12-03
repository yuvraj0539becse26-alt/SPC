//Sum and average of array elements//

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
    int actual_sum = 0;
    for(int j=0;j<n;j++)
    {
        actual_sum += arr[j];
    }
    float average = (float)actual_sum/n;
    printf("%d\n",actual_sum);
    printf("%.2f",average);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
