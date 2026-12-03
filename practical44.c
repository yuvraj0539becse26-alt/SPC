//Even or odd using bitwise AND//

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    if(n&1==1)
    {
        printf("Odd");
    }
    else
    {
        printf("Even");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
