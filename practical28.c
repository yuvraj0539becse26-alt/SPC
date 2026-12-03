//Find number of digits//

#include<stdio.h>

void numDigits(int n)
{
    int count = 0;
    if(n==0)
    {
        printf("%d",1);
    }
    else
    {
        while(n>0)
      {
          count +=1;
          n = n/10;
      }
        printf("%d",count);
    }
}

int main()
{
  int num;
  scanf ("%d", &num);
  numDigits(num);
  return 0;
}
