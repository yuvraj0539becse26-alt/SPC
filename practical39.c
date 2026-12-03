// Descending Ascending palindromic number triangle//

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j>=1;j--)
        {
            printf("%d",j);
        }
        for(int k=2;k<=i;k++)
        {
            printf("%d",k);
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
