 #include<stdio.h>
int Binary_Search(int keys[],int N,int X);
int sort(int x[],int n);
int sort(int x[],int n)
{
    int i,j,t;
    for (i=1;i<=n;i++)
     {for(j=i+1;j<=n;j++)
         {if (x[i]>x[j])
            {t=x[i];
            x[i]=x[j];
            x[j]=t;}}}

}
int main()
{
    int a[100],no,i,x,pos;
    printf("Enter no of elements in the array:");
    scanf("%d",&no);

    for(i=1;i<=no;i++)
    {
        printf("a[%d]:",i);
        scanf("%d",&a[i]);
    }
    printf("Given array:\n");
    sort(a,no);
    for(i=1;i<=no;i++)
        printf("%5d",a[i]);


    printf("\nSearch for a number:");
    scanf("%d",&x);
    pos=Binary_Search(a,no,x);
    if (pos==-1)
        printf("Number not found!!");
    else
        printf("%d is found in index %d.",x,pos);
}

int Binary_Search(int keys[],int N,int X)
{
    int low=1,high=N,middle;
    while(low<high)
    {
        middle=(low+high)/2;
        if (X<keys[middle])
            high=middle-1;
        else if(X>keys[middle])
            low=middle+1;

        else if (keys[middle]==X)
            return(middle);}

        return -1;

    }




