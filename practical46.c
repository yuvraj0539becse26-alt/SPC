
//8-bit binary using shift operators //


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=7;i>=0;i--)
    {
        int d = ((n >> i) & 1);
        printf("%d",d);
    }
    printf("\n");
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
