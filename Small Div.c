#include<stdio.h>
int main()
{
    int num,i;
    printf("Enter any integer:");
    scanf("%d",&num);

    if (num==1 || num==0)
        printf("Number should be greater than 1!!");

    else
        {printf("Smallest Divisor:");
         for(i=2;i<num;i++)
         {
             if(num % i == 0)
                {printf("%d",i);
                break;}
         }
        }
}
