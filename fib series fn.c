/*#include<stdio.h>

int fib(int n);
int main()
{
   int n;
   printf("Enter no of terms:");
   scanf("%d",&n);
   fib(n);
}

int fib(int x)
{
    int prev=0,curr=1,next,i;
    for (i=1;i<=x;i++)
    {
        printf("%4d",prev);
        next=prev+curr;
        prev=curr;
        curr=next;
    }
}*/


//OR!!

#include<stdio.h>

int fib(int n);
int main()
{
   int n,i;
   printf("Enter no of terms:");
   scanf("%d",&n);
   for(i=0;i<n;i++)
{


   printf("%4d\n",fib(i));
}
   return 0;
}

int fib(int x)
{
   if (x==0)
    return 0;
    else if(x==1)
        return 1;
   else
    return (fib(x-1)+fib(x-2));
}
















