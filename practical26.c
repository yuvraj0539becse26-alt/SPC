//Check number is square or not //

#include<stdio.h>

void isSquare(int n)
{
    int i = 0;
    while(i*i<n)
    {
        i++;
    }
    if(i*i==n)
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }
}
