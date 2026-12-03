//Armstrong number //

#include<stdio.h>

void isArmstrong(int n)
{
    int org = n;
    int count = 0;
    int arm=0;
    int org2 = n;
  while(n>0)
  {
      count++;
      n = n/10;
  }
  while(org>0)
  {
      int digit = org%10;
      org = org/10;
      arm += pow(digit,count);
  }
    if(org2==arm)
    {
        printf("yes");
    }
    else
    {
        printf("no");
    }
}
