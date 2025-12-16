#include <stdio.h>
int main()
{
    char c;
    printf("Enter a character :\n");
    scanf("%c",&c);
    if(c>='0'&&c<='9')
    {
        printf("Yes it is a digit");
    }else
    {
        printf("No its not right ");
    }
    return 0;
}