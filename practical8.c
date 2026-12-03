//Put even and odd elements in two separate arrays// 

#include<stdio.h>

void separate(int a[], int T)
{
  int odd_count=0;
    int even_count=0;
    for(int i=0;i<T;i++)
    {
        if(a[i]%2==0)
        {
            even_count++;
        }
        else
        {
            odd_count++;
        }
    }
    int even_arr[even_count];
    int odd_arr[odd_count];
    int c1=0;
    int c2=0;
    if(even_count>0 && odd_count>0)
    {
    for(int i=0;i<T;i++)
    {
        if(a[i]%2==0)
        {
            even_arr[c1]=a[i];
            c1++;
        }
        else
        {
            odd_arr[c2] = a[i];
            c2++;
        }
    }
    }
    printf("Even:");
    for(int i=0;i<even_count;i++)
    {
        printf("%d",even_arr[i]);
        if(i<even_count-1)
        {
            printf(" ");
        }
    }
    printf("\n");
    printf("Odd:");
    for(int i=0;i<odd_count;i++)
    {
        printf("%d",odd_arr[i]);
        if(i<odd_count-1)
        {
            printf(" ");
        }
    }
}

int main()
{
  int t,arr[100],n;
  scanf("%d",&t);
  int i;
  for(i=0;i<t;i++)
    scanf("%d",&arr[i]);
  separate(arr,t);
  return 0;
}
