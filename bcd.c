#include<stdio.h>
#include<string.h>
// Conversion from Dec to Binary
int dec_to_bin(int num)
{
    int bin=0,i,rem,no,dig;
    no=num;
    i=1;
    while(num!=0)
    {
        rem=num % 2;
        bin=bin + (rem*i);
        i=i*10;
        num=num / 2;
    }
    return (bin);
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

//Main Program
int main()
{
    int number,cnt,Bin,r,rev;
    char str[100];
    printf("Enter the number:");
    scanf("%d",&number);
    rev=reverse(number);
    printf("%d\n",rev);
    while(rev !=0)
    {
        r=rev%10;
        Bin=dec_to_bin(r);
        cnt=cnt_dig(Bin);

        if(cnt<4)
        {
            sprintf(str,"%d",Bin);
            printf("%d\n",str);
            char zero[5];
            sprintf(zero,"%d",0);
            while(cnt==4)
                {strcat(zero,str);
                cnt++;}
        }
        rev/=10;
        printf("%s",str);
    }


}























