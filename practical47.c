//Count set bits//

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int count = 0;
    int asc = (int)n;
    while(asc>0)
    {
        asc = asc&(asc-1);
        count += 1;
    }
    printf("%d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}

