#include<stdio.h>
int main()
{
    int prev,curr,next,i,n;
    printf("Enter the no of terms:");
    scanf("%d",&n);
    prev=0;
    curr=1;
    for(i=2;i<=n+1;i++)
    {
        printf("%4d",prev);
        next=prev+curr;
        prev=curr;
        curr=next;
    }
}
