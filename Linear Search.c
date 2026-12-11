#include<stdio.h>
int Linear_Search(int keys[],int N,int X);
int main()
{
    int a[100],n,i,x,pos;
    printf("Enter no of elements in the array:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }
    printf("Search for a number:");
    scanf("%d",&x);
    pos=Linear_Search(a,n,x);
    printf("%d is found in index %d.",x,pos);
}

int Linear_Search(int keys[],int N,int X)
{
    int J=1;
    keys[N+1]=X;
    while(keys[J]!=X)
    {
        J++;
    }
    if (J==N+1)
        return 0;
    else
        return J;
}





