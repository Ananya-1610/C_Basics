#include<stdio.h>
int main()
{
    int i,j,n;
    char c;
    c='A';
    printf("Enter no of rows:");
    scanf("%d",&n);
    for (i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
            {printf("%8c",c);
            c++;}

    printf("\n");}
}
