//ATM pin verification //

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int PIN,pin;
    scanf("%d",&PIN);
    int i=1;
    int flag = 0;
    while(i<=3)
    {
        scanf("%d",&pin);
        if(pin==PIN)
        {
            printf("Access Granted in %d attempt(s)",i);
            flag = 1;
            break;
        }
        i++;
    }
    if(flag == 0)
    {
        printf("Card Blocked");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
