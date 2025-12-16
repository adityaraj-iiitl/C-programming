#include <stdio.h>
#include <string.h>
int main()
{
    char oldstr[]="hello world ";
    char newstr[]="mello";
    strcpy(newstr,oldstr);
    printf("The newstring is %s",newstr);
    return 0;
}