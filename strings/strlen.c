#include <stdio.h>
#include <string.h>
int main()
{
    char ch[100];
    printf("Enter your name ");
    fgets(ch,100,stdin);
    int n=strlen(ch);
    printf("The length of the string is %d",n);
    return 0;
}