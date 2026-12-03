//Print all prime numbers between a and b//

#include<stdio.h>

void printPrimes(int a, int b)
{
    int count =0;
    int found = 0;
  for(int i=a;i<=b;i++)
  {
      count = 0;
      for(int j=1;j<=i;j++)
      {
          if(i%j==0)
          {
              count += 1;
          }
      }
      if(count == 2)
      {
          printf("%d ",i);
          found ++;
      }
  }
    if(found == 0)
    {
        printf("-1");
    }
}

int main()
{
  int a,b;
  scanf("%d%d", &a,&b);
  printPrimes(a, b);
  return 0;
}

