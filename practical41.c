
 //Set , clear and toggle the kth bit //

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N,k;
    scanf("%d %d",&N, &k);
    int asc_N = (int)N;
    int asc_k = (int)k;
    int set,clear,toggle;
    int mask = 1<<k;
    set = asc_N | mask;
    clear = asc_N & ~mask;
    toggle = asc_N^mask;
    printf("Set: %d\n",set);
    printf("Clear: %d\n",clear);
    printf("Toggle: %d",toggle);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
