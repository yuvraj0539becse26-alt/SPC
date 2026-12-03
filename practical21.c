//Sum of digits and digital roots//

#include <stdio.h>
long long sum_of_digits(long long n)
{
    if(n==0)
    {
        return 0;
    }
    return n%10+sum_of_digits(n/10);
}
long long digital_roots(long long n)
{
    if(n<10)
    {
        return n;
    }
    return digital_roots(sum_of_digits(n));
}
int main()
{
    long long int n;
    scanf("%lld",&n);
    printf("%lld %lld",sum_of_digits(n),digital_roots(n));
    return 0;
}
