#include<stdio.h>
#include<string.h>
int main()
{
    char word[50],rev[50];
    printf("Enter the word:");
    scanf("%s",word);
    strcpy(rev,word);
    strrev(word);
    if (strcmp(word,rev)==0)
        {printf("The given string is a pallindrome.");}
    else
        {printf("The given string is not a pallindrome.");}
    return 0;
}
