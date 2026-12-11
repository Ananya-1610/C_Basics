//#define ITEMS 5
//#define MAXCHAR 20
#include<stdio.h>
int main( ){
   char string[20][20], dummy[20];
   int i = 0, j = 0;
   /* Reading the list */
   printf("Enetr the no of strings:");
   int   ITEMS;
   scanf("%d",&ITEMS);
   printf ("Enter names of %d items",ITEMS);
   //while (i < ITEMS)
   for(i=0;i<ITEMS;i++)
    scanf ("%s", string[i]);
   /* Sorting begins */
   for (i=1; i < ITEMS; i++){
      for (j=1; j <= ITEMS-i ; j++){
         if (strcmp (string[j-1], string[j]) > 0){ /* Exchange of contents */
            strcpy (dummy, string[j-1]);
            strcpy (string[j-1], string[j]);
            strcpy (string[j], dummy );
         }
      }
   }
   printf ("Alphabetical list:\n");
   for (i=0; i < ITEMS ; i++)
   printf ("%s\n", string[i]);
}
