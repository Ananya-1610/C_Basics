#include<stdio.h>
#include<limits.h>

int main()
{
    unsigned int score;
    printf("Enter the score:");
    scanf("%d",&score);
    printf("Displaying score digit by dgit:\n");
    printf("\n");
    unsigned int div=1;
    unsigned int digit_count=1;

    while(div<score/10)
    {
        digit_count++;
        div*=10;
    }

    while(digit_count>0)
    {
        printf("  %d  \n",score/div);
        score%=div;
        div/=10;
        digit_count--;
    }
   // printf("\n");
    return 0;

}
