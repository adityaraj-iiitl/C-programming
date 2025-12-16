#include <stdio.h>
#include <string.h>
int countvow(char ch[])
{
    int num=0;
    int l=strlen(ch);
    for(int j=0;j<l;j++)
    {
        if(ch[j]=='a'|| ch[j]=='e'|| ch[j]=='i'||ch[j]=='o'|| ch[j]=='u')
        num ++;

    }
    return num;
}
int main()
{
    char ch[100];
    printf("Enter a string ");
    fgets(ch,100,stdin);
    int n=countvow(ch);
    printf("The number of vowels in the string is %d",n);
    return 0;
}