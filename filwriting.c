#include <stdio.h>
int main()
{
   FILE *ftr;
   ftr=fopen("data.txt","w");
   fprintf(ftr,"%c",'M');
   fprintf(ftr,"%c",'A');
   fprintf(ftr,"%c",'N');
   fclose(ftr); 
   return 0;
}