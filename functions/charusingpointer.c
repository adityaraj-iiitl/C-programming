#include <stdio.h>
void printchar()
{
    char start_char='A';
    char *ch=&start_char;
    while(*ch<='Z')
    {
        printf("%c\n",*ch);
        (*ch)++;
    }
}
int main()
{
    printchar();
    return 0;
}