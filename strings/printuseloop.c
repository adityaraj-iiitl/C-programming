#include <stdio.h>
void printstring(char ch[])
{
    for(int j=0;ch[j]!='\0';j++)
    {
        printf("%c",ch[j]);
    }
}
int main()
{
    char firstname[]="ADITYA ";
    char lastname[]="RAJ";
    printstring(firstname);
    printstring(lastname);
    return 0;
}