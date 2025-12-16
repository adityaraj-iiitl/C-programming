#include <stdio.h>
#include <string.h>
int main()
{
    char str1[]="HEllo world";
    char str2[]="HELLO";
    int n=strcmp(str1,str2);
    printf("The number is %d",n);
    return 0;
}