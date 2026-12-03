//Insert in Middle of an Array//

#include<stdio.h>

int insert(int arr[], int size, int n, int pos)
{
    int arr_new[size + 1];
    int flag = 0;
  for(int i=0;i<size;i++)
  {
      if(pos==i)
      {
          flag = i;
          arr_new[i]=n;
          break;
      }
      else
      {
           arr_new[i]=arr[i];   
      }
  }
    for(int i=flag;i<size;i++)
    {
        arr_new[i+1]=arr[i];
    }
    for(int i=0;i<=size;i++)
    {
        arr[i] = arr_new[i];
    }
}

int main()
{
  int t,arr[100],n,pos;
  scanf("%d",&t);
  int i;
  for(i=0;i<t;i++)
    scanf("%d",&arr[i]);
  scanf("%d%d",&n,&pos);
  insert(arr,t,n,pos);
  for(i=0;i<=t;i++)
    printf("%d ",arr[i]);
  return 0;
}
