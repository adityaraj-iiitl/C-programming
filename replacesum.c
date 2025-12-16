#include <stdio.h>
int main()
{
     FILE *ftr;
     ftr=fopen("data.txt","r+");
     int a,b;
     fscanf(ftr,"%d",&a);
     fscanf(ftr,"%d",&b);
     fprintf(ftr,"\n%d",a+b);
     fputc(a+b,ftr);
     fclose(ftr);
}