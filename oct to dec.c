#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,rem,dec,r;
    printf("Enter the value of n :");
    scanf("%d",&n);
    i=0;
    dec=0;
    while(n!=0)
        {rem=n%10;
        r=pow(8,i);
        dec+=rem*r;
        i=i+1;
        n=n/10;}
     printf("%d",dec);
}

