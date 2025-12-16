#include <stdio.h>
int fact(int n)
{
    if(n==1)
    return 1;
    else
     return n*fact(n-1);
}
int main()
{
    printf("Enter a number ");
    int n;
    scanf("%d",&n);
    int num=fact(n);
    printf("The factorial of the number %d is %d",n,num);
    return 0;
}