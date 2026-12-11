#include<stdio.h>
void main()
{
    char name[100];
    printf("Enter the name:");
    //scanf("%c",name);
    //scanf("%c",&name);
    //scanf("%s",name);
    fgets(name,sizeof(name),stdin);
    puts(name);
    //printf("name=%c\n",name);
    //printf("name=%s",name);
}

