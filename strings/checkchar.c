#include <stdio.h>
#include <string.h>
void checkchar(char ch[],char c)
{
    int b=0;
    for(int j=0;j<strlen(ch);j++)
    {
        if(ch[j]==c)
        {
            b=1;
            break;
        }
    }
    if(b)
    {
        printf("The character %c is present in the string \" %s \"",c,ch);
    }else
    {
        printf("The given  character is not present ");
    }
}
int main()
{
    printf("Enter a string ");
    char ch[100];
    fgets(ch,100,stdin);
    printf("Now enter a character ");
    char c;
    scanf("%c",&c);
    checkchar(ch,c);
    return 0;
}