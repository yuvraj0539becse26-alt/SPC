//Goldbach pairs //

#include <stdio.h>
int is_prime(int n)
{
    for(int i=2;i<n;i++)
    {
        if(n%i==0)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int n;
    int count = 0;
    scanf("%d",&n);
    if(n<=2 || n%2!=0)
    {
        printf("Invalid Input");
        return 0;
    }
    for(int i=2;i<=n/2;i++)
    {
        if(is_prime(i) && is_prime(n-i))
        {
            printf("%d = %d + %d\n",n,i,n-i);
            count ++;
        }
    }
    printf("Total pairs: %d\n",count);
    return 0;
}
