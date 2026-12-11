          /*C program to print occurrence of a particular digit in a number.*/

#include <stdio.h>

int main()
{
    int rem,tNum,digit,cnt;
    float num;
    printf("Enter a number: ");
    scanf("%f",&num);
    printf("Enter digit to search: ");
    scanf("%d",&digit);

    cnt=0;
    tNum=num;

    while(tNum>0)
    {
        rem=tNum%10;
        if(rem==digit)
            cnt++;
        tNum/=10;
    }

    printf("Total occurrence of digit is %d in number %f.",cnt,num);

    return 0;
}
