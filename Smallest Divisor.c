#include<stdio.h>
int main()
{
    int num,x;
    printf("Enter any integer:");
    scanf("%d",&num);
    x=Smallest_Divisor(num);
    if (x==1)
        printf("Number should be greater than 1!!");
    else
        printf("Smallest Divisor:%d",x);
}

int Smallest_Divisor(int n)
{
    if (n==1 || n==0)
        return 1;
    else
       {
        for(int i=2;i<n;i++)
            {if (n%i==0)
                {return i;
                break;}
            else
                return n;}}}
