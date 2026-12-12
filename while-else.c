#include<stdio.h>
int main()
{
    int n;
    printf("enter n:");
    scanf("%d",&n);
    while(n>5)
    {
        printf("No > than 5");
    }
    else
        printf("No < than 5");
    return 0;
}

// while else is not possible in c
