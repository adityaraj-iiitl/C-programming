#include <stdio.h>
void printtable(int n )
{
    for(int j=1;j<=10;j++)
    {
        printf("%d * %d = %d\n",n,j,n*j);
    }
}
int main()
{
    printf("Enter a number ");
    int n;
    scanf("%d",&n);
    printf("Table of the number is ");
    printtable(n);
    return 0;
}