//Find the unique element using XOR//


#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N;
    int digit = 0;
    scanf("%d",&N);
    int arr[N];
    for(int i=0;i<N;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(int j=0;j<N;j++)
    {
        digit = digit^arr[j];
    }
    printf("%d",digit);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
