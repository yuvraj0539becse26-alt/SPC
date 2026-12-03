 //Strong number check //

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int fact = 1;
    int sum = 0;
    int org = n;
    while(n>0)
    {
        fact = 1;
        int digit = n%10;
        for(int i=1;i<=digit;i++)
        {
            fact = fact*i;
        }
        sum += fact;
        n = n/10;
    }
    if(org == sum)
    {
        printf("Strong");
    }
    else
    {
        printf("Not Strong");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
