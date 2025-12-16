#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter two numbers :");
    scanf("%d",&a);
    scanf("%d",&b);
    if(a>b)
    {
        printf("%d is the smallest number ",b);
    }else if(b>a)
    {
        printf("%d is the smallest number ",a);
    }else
    {
        printf("they both are equal");
    }
}