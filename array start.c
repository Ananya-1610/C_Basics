#include<stdio.h>
int main()
{
    int i,a[50];

    for(i=0;i<10;i++)
    {printf("a[%d]:",i+1);
    scanf("%d",&a[i]);}

    for (i=0;i<10;i++)
        printf("%3d",a[i]);
    return 0;

}
