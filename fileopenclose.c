#include <stdio.h>
int main()
{
    FILE *ftr;
    ftr = fopen("data.txt","r");
    fclose(ftr);
    return 0;

}