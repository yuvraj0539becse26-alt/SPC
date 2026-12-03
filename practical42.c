//Operator associativity //

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a, &b, &c);
    printf("%d\n",a/b*c);
    printf("%d\n",a-b-c);
    printf("%d\n",a%b*c);
    a -= b -= c;
    printf("%d",a);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

