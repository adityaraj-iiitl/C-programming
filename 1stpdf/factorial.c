#include <stdio.h>
int main()
{
    printf("Enter a number :" );
    int n;
    scanf("%d",&n);
    int num=1;
    for(int i=1;i<=n;i++)
    {
        num*=i;
    }
    printf("The factorial of the number %d is %d",n,num);
    return 0;
}