//Delete the specified element in an Array //

#include<stdio.h>

int delete(int arr[], int T, int n)
{
  for(int i=0;i<T;i++)
  {
      if(arr[i]==n)
      {
          for(int j=i;j<T-1;j++)
          {
              arr[j] = arr[j+1];
          }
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
  scanf("%d",&n);
  delete(arr,t,n);
  for(i=0;i<t-1;i++)
    printf("%d ",arr[i]);
  return 0;
}
