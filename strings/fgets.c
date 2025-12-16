#include <stdio.h>
int main()
{
    char ch[100];
    printf("Enter your name ");
    fgets(ch,100,stdin);
    printf("%s",ch);
    return 0;
}