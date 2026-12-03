//Right angled number triangle//

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int a = 1;
    for(int i=1;i<=n;i++)
    {
        a = 1;
        for(int j=1;j<=i;j++)
        {
            if(j>1)
            {
                printf(" ");
            }
            printf("%d",a);
            a++;
        }
        printf("\n");
    }
    int sum = 0;
    for(int k=1;k<=n;k++)
    {
        sum += k;
    }
    printf("Total = %d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
