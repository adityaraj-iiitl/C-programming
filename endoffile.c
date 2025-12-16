#include <stdio.h>
int main()
{
    FILE *ftr;
    ftr=fopen("data.txt","r");
    char ch;
    ch=fgetc(ftr);
    while(ch!=EOF)
    {
        printf("%c",ch);
        ch=fgetc(ftr);
    }
    fclose(ftr);
    return 0;
}