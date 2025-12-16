#include <stdio.h>
#include <string.h>
int main()
{
    char ch[100];
    printf("Enter the password then i will salt it");
    scanf("%s",ch);
    char str[]="123";
    strcat(ch,str);
    printf("The concatenated string password is %s",ch);
    return 0;
}