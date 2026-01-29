#include <stdio.h>
int main()
{
    int n,i,j,k;
    scanf("%d", &n);

    for(i=1;i<=n-1;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf(" ");
        }
        for(k=1;k<=2*(n-i)-1;k++){
        printf("*");
        }
        printf("\n");
        
    }
}