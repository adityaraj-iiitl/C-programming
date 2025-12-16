#include <stdio.h>
int main()
{
    FILE *ftr;
    ftr=fopen("data.txt","r");
    if(ftr== NULL)
    {
        printf("File Doesn't exist");
    }else
    {
        printf("File exists");
        fclose(ftr);
    }
    return 0;
}