// Count frequency of each element in an Array //

void frequency(int a[], int T)
{
     int visited[T];
    for(int i=0;i<T;i++)
    {
        visited[i] = 0;
    }
    for(int i=0;i<T;i++)
    {
        if(visited[i]!=1)
        {
            int count = 0;
            for(int j=0;j<T;j++)
            {
                if(a[j]==a[i])
                {
                    count++;
                    visited[j] = 1;
                }
            }
            printf("%d-%d\n",a[i],count);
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
  frequency(arr,t);
  return 0;
}
