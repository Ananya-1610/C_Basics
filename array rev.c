#include<stdio.h>
int main()
{
    int i,n,a[100];
    printf("Enter n:");
    scanf("%d",&n);

    for (i=1;i<=n;i++)
        {printf("a[%d]:",i);
        scanf("%d",&a[i]);}
    printf("\nArray before reversing:\n");
    for(i=1;i<=n;i++)
    {
        printf("%5d",a[i]);
    }
    printf("\nArray after reversing:\n");
    for(i=n;i>=1;i--)
    {
        printf("%5d",a[i]);
    }
    return 0;
}
