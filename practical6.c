//Compare elements of an Array//
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int arr[10];
    for(int i=0;i<10;i++)
    {
        scanf("%d\n",&arr[i]);
    }
    int flag = 1;
    for(int i=0;i<10;i++)
    {
        if(arr[i]!=arr[9-i])
        {
            flag = 0;
        }
    }
    if(flag == 1)
    {
        printf("Equal");
    }
    else
    {
        printf("Not Equal");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
