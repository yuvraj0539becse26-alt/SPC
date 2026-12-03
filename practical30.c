//Find power of number using functions//

#include<stdio.h>

int power(int num, int pow)
{
  if(pow == 0)
  {
      return 1;
  }
    else if(pow<0)
    {
        return -1;
    }
    else
    {
        int p =1;
        for(int i=0;i<pow;i++)
        {
            p *= num;
        }
        return p;
    }
}

int main()
{
  int a,b;
  scanf("%d%d",&a,&b);
  printf("%d",power(a,b));
  return 0;
}
