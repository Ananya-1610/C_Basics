#include<stdio.h>
#include<stdlib.h>
int main()
{
    char choice;
    int x,y;

    printf("Choose any one option [+,-,*,/] : ");
    scanf("%c",&choice);
    printf("Enter any two numbers: ");
    scanf("%d%d",&x,&y);

    switch(choice)
    {
    case '+':
        printf("% + % = %d",x,y,x+y);
        break;
    case '-':
        printf("%d - %d = %d",x,y,x-y);
        break;
    case '*':
        printf("%d * %d = %d",x,y,x*y);
        break;
    case '/':
        printf("%d / %d = %d",x,y,x/y);
        break;
    default:
        printf("Oops!! Invalid Input");
    }

}
