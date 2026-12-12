#include<stdio.h>
int Selection_Sort(int Keys[],int N);

int Selection_Sort(int Keys[],int N)
{
    int PASS,MIN_INDEX,J,I;
    int Output[100];
    for(PASS=1;PASS<=N;PASS++)
    {
        MIN_INDEX=1;
       for(J=2;J<=N;J++)
       {
           if (Keys[J]<Keys[MIN_INDEX])
                MIN_INDEX=J;
       }
       Output[PASS]=Keys[MIN_INDEX];
       Keys[MIN_INDEX]=9999;
    }
    printf("Sorted  Array:\n");
    for(I=1;I<=N;I++)
        printf("%5d",Output[I]);
}

int main()
{
    int a[100],n,i;
    printf("Enter no of elements in the array:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }

    printf("Array without sorting:\n");
    for(i=1;i<=n;i++)
    {
        printf("%5d",a[i]);
    }
    printf("\n");
    Selection_Sort(a,n);
}
