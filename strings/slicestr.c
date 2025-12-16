#include <stdio.h>
#include <string.h>
void slice(char ch[], int n,int m)
{
    char str[100];
    int i=0;
    for(int j=n;j<=m;j++)
    {
        str[i]=ch[j];
        i++;
    }
    printf("%s",str);
}
int main()
{
    char ch[100];
    printf("Enter a string ");
    fgets(ch,100,stdin);
    printf("Enter the indexes to which we need to slice ");
    int n,m;
    scanf("%d",&n);
    scanf("%d",&m);
    slice(ch,n,m);
    return 0;
}