//Sum of even and odd from 1 to N//

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N;
    scanf("%d",&N);
    long long sum_odd = 0;
    long long sum_even = 0;
    for(int i=1;i<=N;i++)
    {
        if(i%2==0)
        {
            sum_even += i;
        }
        else
        {
            sum_odd +=i;
        }
    }
    printf("Even Sum = %lld\n",sum_even);
    printf("Odd Sum = %lld",sum_odd);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
