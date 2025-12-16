#include <stdio.h>
int main()
{
   FILE *ftr;
   ftr=fopen("data.txt","r");
   char ch;
   fscanf(ftr, "%c",&ch);
   printf("character = %c",ch);
   fclose(ftr); 
}
//for all characters to get write this four times

