#include <stdio.h>
int namelen(char ch[])
{
    int num=0;
    for(int j=0;ch[j]!='\0';j++)
    {
        num++;
    }
    return num;
}
int main()
{
    char ch[100];
    printf("Enter you name ");
    scanf("%s",ch);
    int n=0;
    n=namelen(ch);
    printf("The number of letters in the name is %d",n);
    return 0;
}