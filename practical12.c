//Count Vowels , consonants , digits and spaces (character array)//

#include <stdio.h>
#include <ctype.h>
/* Include other headers as needed */
int main()
{
    char arr[200];
    fgets(arr,sizeof(arr),stdin);
    int v = 0, d = 0, c = 0, s = 0;
    for(int i=0; arr[i]!='\0';i++)
    {
        char ch = tolower(arr[i]);
        if(ch>='a' && ch<='z')
        {
            if(ch=='a' || ch=='e' || ch=='i' || ch=='o'|| ch=='u')
            {
                v++;
            }
            else
            {
                c++;
            }
        }
        else if(ch>='0' && ch<='9')
        {
            d++;
        }
        else if(ch==' ')
        {
            s++;
        }
    }
    printf("Vowels: %d\n",v);
    printf("Consonants: %d\n",c);
    printf("Digits: %d\n",d);
    printf("Spaces: %d\n",s);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
