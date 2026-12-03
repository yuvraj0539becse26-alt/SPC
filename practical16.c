//Count negative , positive, even and odd//

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int arr[10];
    for(int i=0;i<10;i++)
    {
        scanf("%d\n",&arr[i]);
    }
    int p=0;
    int n=0;
    int odd=0;
    int even=0;
    for(int i=0;i<10;i++)
    {
        if(arr[i]>0)
        {
            p++;
        }
        else
        {
            n++;
        }
        if(arr[i]%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
    printf("%d\n",p);
    printf("%d\n",n);
    printf("%d\n",even);
    printf("%d\n",odd);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
