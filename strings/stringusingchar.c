#include <stdio.h>
#include <string.h>
int main()
{
    char name[100];
    int i=0;
    char ch;
    while(ch!='\n')
    {
        scanf("%c",&ch);
        name[i]=ch;
        i++;
    }
    printf("The concatenated complete string is %s",name);
}