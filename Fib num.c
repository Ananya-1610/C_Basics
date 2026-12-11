
#include<stdio.h>

int fib(int n);
int main()
{
   int n;
   printf("Enter nth  term:");
   scanf("%d",&n);
   printf("%d th fibonacci number:",n);
   printf("%d",fib(n-1));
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
