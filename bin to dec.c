#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,rem,bin,r;
    printf("Enter the value of n :");
    scanf("%d",&n);
    i=0;
    bin=0;
    while(n!=0)
        {rem=n%10;
        r=pow(2,i);
        bin+=rem*r;
        i=i+1;
        n=n/10;}
     printf("Decimal Value: %d",bin);
}
