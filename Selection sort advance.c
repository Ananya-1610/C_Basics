#include<stdio.h>
int Selection_sort(int Keys[],int N);

int Selection_sort(int Keys[],int N)
{
    int PASS,MIN_INDEX,J,I,TEMP;
    for(PASS=1;PASS<=(N-1);PASS++)
    {
        MIN_INDEX=PASS;
        for(J=(PASS+1);J<=N;J++)
        {
            if (Keys[J]<Keys[MIN_INDEX])
                MIN_INDEX=J;
        }
    }
    if (MIN_INDEX!=PASS)
    {
        TEMP=Keys[MIN_INDEX];
        Keys[MIN_INDEX]=PASS;
        PASS=TEMP;
    }
    printf("Sorted  Array:\n");
    for(I=1;I<=N;I++)
        printf("%5d",Keys[I]);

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
    Selection_sort(a,n);
}
