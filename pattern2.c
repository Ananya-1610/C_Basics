#include<stdio.h>
int main()
{
    int i,j,n,k;
    printf("Enter no of rows in triangle: ");
    scanf("%d",&n);
    k=1;
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf("%8d",k);
            k=k+1;
        }

            printf("\n");
    }
}

