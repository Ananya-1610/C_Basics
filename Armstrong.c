#include<stdio.h>
#include<math.h>
int main()
{
    //3 digits
    int i,n,sum,num,rem;
    printf("Enter the value for n:");
    scanf("%d",&n);
    sum=0;
    num=n;
    while (n!=0)
        {rem=n%10;
        sum=sum+pow(rem,3);
        n=n/10;}
    if (num==sum)
        printf("It is an armstrong no.");
    else
         printf("It is not an armstrong no.");
    return 0;}

