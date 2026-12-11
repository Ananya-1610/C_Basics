//Addition of Matrix
#include<stdio.h>
int main()
{
    int i,j,a[10][10],b[10][10],r,c;
    printf("Enter no of rows:");
    scanf("%d",&r);
    printf("Enter no of columns:");
    scanf("%d",&c);
//Entering elements of A
    printf("Enter the elements of matrix A:\n");
    for(i=1;i<=r;i++)
    {
        for(j=1;j<=c;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
//Entering elements of B
    printf("Enter the elements of matrix B:\n");
    for(i=1;i<=r;i++)
    {
        for(j=1;j<=c;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
//printing matrix A
    printf("[A]=\n");
    for(i=1;i<=r;i++)
    {
        for(j=1;j<=c;j++)
        {
            printf("%3d",a[i][j]);

        }
        printf("\n");
    }
//Printing matrix B
     printf("[B]=\n");
    for(i=1;i<=r;i++)
    {
        for(j=1;j<=c;j++)
        {
            printf("%3d",b[i][j]);

        }
        printf("\n");
    }
//Addition of matrix A,B
    int sum[10][10];
    for(i=1;i<=r;i++)
    {

        for(j=1;j<=c;j++)
        {
            sum[i][j]=a[i][j]+b[i][j];
        }
    }
//Printing resultant matrix
    printf("[A+B]=\n");
    for(i=1;i<=r;i++)
    {
        for(j=1;j<=c;j++)
        {
            printf("%3d",sum[i][j]);

        }
        printf("\n");
    }






























}
