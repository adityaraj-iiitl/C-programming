#include <stdio.h>
int main()
{
    FILE *ftr;
    ftr=fopen("data.txt","r");
    printf("%c",fgetc(ftr));
    printf("%c",fgetc(ftr));
    printf("%c",fgetc(ftr));
    printf("%C",fgetc(ftr));
    fclose(ftr);
}