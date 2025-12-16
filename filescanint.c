#include <stdio.h>
int main()
{
   FILE *ftr;
   ftr=fopen("data.txt","r");
   int num;
   fscanf(ftr,"%d",&num);
   printf("The integer = %d",num);
   fclose(ftr); 
}