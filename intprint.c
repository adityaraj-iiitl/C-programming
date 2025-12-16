#include <stdio.h>
int main()
{
    FILE *ftr;
    ftr=fopen("data.txt","r");
    int num;
    num=fgetc(ftr);
    while(num!=EOF)
    {
        printf("%c",num);
        num=fgetc(ftr);
    }
}