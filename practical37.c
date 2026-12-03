//Sum count and maximum until zero //

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int flag = 0;
    int count = 0;
    int sum =0;
    int max = 0;
    int n;
    while(flag == 0)
    {
        scanf("%d",&n);
        if(n==0)
        {
            flag = 1;
        }
        else
        {
            count += 1;
            sum += n;
            if(count ==1 || n>max)
            {
                max = n;
            }
        }
    }
    if(count==0)
    {
        printf("No numbers entered");
    }
    else 
    {
        printf("Count = %d\n",count);
        printf("Sum = %d\n",sum);
        printf("Max = %d",max);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
