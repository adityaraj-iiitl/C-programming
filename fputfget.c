#include <stdio.h>
int main()
{
    FILE *ftr;
    ftr=fopen("data.txt","w");
    fputc('m',ftr);
    fputc('a',ftr);
    fputc('n',ftr);
    fputc('g',ftr);
    fclose(ftr);
}