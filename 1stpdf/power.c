#include <stdio.h>
#include <math.h>
int main()
{
    int n,b;
    printf("Enter a number : \n");
    scanf("%d",&n);
    printf("Enter the power of that number : \n");
    scanf("%d",&b);
    int num=pow(n,b);
    printf("The number %d to the power %d is %d",n,b,num);
    return 0;
}