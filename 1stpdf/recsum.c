#include <stdio.h>
int addnum(int a)
{
    if(a==1)return 1;
    else
     return a + addnum(a-1);
}
int main()
{
    printf("Enter a number ");
    int n;
    scanf("%d",&n);
    int a=addnum(n);
    printf("The sum of numbers till then is %d",a);
    return 0;
}