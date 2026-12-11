#include<stdio.h>
void main()
{
int a,b,c,d, avg,grade;
printf("enter the marks of a");
scanf("%d",&a);
printf("enter the marks of b");
scanf("%d",&b);
printf("enter the marks of c");
scanf("%d",&c);
printf("enter the marks of d");
scanf("%d",&d);
avg=(a+b+c+d)/4;
printf("%d\n",avg);
if (90<avg)
{
printf("O+");
}
else if (80<avg)
{
printf("O");
}
else if (70<avg)
{
printf("A");
}
else if (60<avg)
{
printf("B");
}
}
