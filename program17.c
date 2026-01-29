#include <stdio.h>
int main()
{
    int n,i,j;
    char k;
    scanf("%d",&n);

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=n-i;j++)
        {
            printf(" ");
        }
        for(char k = 'A';k<'A'+i;k++)
        {
            printf("%c",k);
        }
        for(k='A'+i-2;k>='A';k--)
        {
            printf("%c",k);
        }
        printf("\n");
    }
}