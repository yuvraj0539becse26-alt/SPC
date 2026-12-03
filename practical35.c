 //Palindrome numbers using do while loop//

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int reverse = 0;
    int org = n;
    int count = 0;
    while(n>0)
    {
        int digit = n%10;
        n = n/10;
        reverse = reverse*10+digit;
        count += 1;
    }
    printf("Reverse = %d\n",reverse);
    printf("Digits = %d\n",count);
    if(reverse == org)
    {
        printf("Palindrome");
    }
    else 
    {
        printf("Not Palindrome");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
