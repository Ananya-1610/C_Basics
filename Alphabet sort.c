#include<stdio.h>
#include<string.h>
void main()
{
    int n,i;
    char name[100],temp[100];
    printf("Enter no of students:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("%d,",i);
        scanf("%s",name[i]);
    }
    for(i=1; i<n; i++)
    {
      for(j=i+1; j<=n; j++)
      {
         if(strcmp(name[i],name[j])!=0)
         {
           strcpy(temp,name[i]);
           strcpy(name[i],name[j]);
           strcpy(name[j],temp);
        }
      }
    }
    printf("Names after sorting in alphabetical order\n");
    for(i=1; i<=n ; i++)
    {
      printf("%s\n",name[i]);
    }

}
