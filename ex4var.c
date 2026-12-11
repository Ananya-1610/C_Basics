#include<stdio.h>
int main()
{
    //4 variables
    int a,b,c,d;
    printf("Enter a:");
    scanf("%d",&a);
    printf("Enter b:");
    scanf("%d",&b);
    printf("Enter c:");
    scanf("%d",&c);
    printf("Enter d:");
    scanf("%d",&d);
    a=a+b+c+d;
    b=a-(b+c+d);
    c=a-(b+c+d);
    d=a-(b+c+d);
    a=a-(b+c+d);
    printf("a=%d\nb=%d\nc=%d\nd=%d",a,b,c,d);
}
