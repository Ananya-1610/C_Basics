// String Operations

#include<stdio.h>
#include<string.h>
void main()
{
    //1. Length
    char name[100],name1[100];
    printf("Enter the name:");
    fgets(name,sizeof(name),stdin);
    fgets(name1,sizeof(name1),stdin);
    //puts(name);
    //puts(name1);
    printf("The length of the string is %d\n",strlen(name));
    // length +1 ,,last null character "\0"

    //Concatenation
    printf("After concatenation=%s\n",strcat(name,name1));

    // String Comparison
    printf("After compariso=%d\n",strcmp(name,name1));
    //compare the strings with length and value also.. if both are same it'll return null,else no output for %s
    // %d same 0 diff 1

    // String Reverse
    printf("After reversing=%s\n",strrev(name));

}
