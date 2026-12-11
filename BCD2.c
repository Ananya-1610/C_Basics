#include<stdio.h>
//Reversing the digit
int reverse(int n)
{
    int reve,rem;
    reve=0;
    while(n>0)
    {
        rem=n%10;
        reve=(reve*10)+rem;
        n=n/10;
    }
    return(reve);
}
//Count the no of digits
int cnt_dig(int n)
{
    int rev,count,rem;
    rev=count=0;
    while(n>0)
    {
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
        count=count+1;
    }
    return (count);
}

int main()
{
    int number,rev,i,j,cnt,temp;
    int a[100];
    printf("Enter the number:");
    scanf("%d",&number);
    temp=number;
    rev=reverse(number);
    cnt=cnt_dig(rev);
    i=1;
    while(number>0)
    {
        a[i]=rev%10;
        i++;
        rev=rev/10;
    }
    printf("%d in BCD format:",temp   );
    for(j=1;j<=cnt;j++)
    {
        if (a[j]==0)
            printf("0000 ");
        else if(a[j]==1)
            printf("0001 ");
        else if(a[j]==2)
            printf("0010 ");
        else if(a[j]==3)
            printf("0011 ");
        else if(a[j]==4)
            printf("0100 ");
        else if(a[j]==5)
            printf("0101 ");
        else if(a[j]==6)
            printf("0110 ");
        else if(a[j]==7)
            printf("0111 ");
        else if(a[j]==8)
            printf("1000 ");
        else if(a[j]==9)
            printf("1001 ");
    }
}
































