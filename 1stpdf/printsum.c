#include <stdio.h>
int sum(int a, int b)
{
    int sum=a+b;
    return sum;
}
int main()
{
    int a,b;
    printf("Enter two numbers ");
    scanf("%d",&a);
    scanf("%d",&b);
    int s=sum(a,b);
    printf("The sum of the two numbers is %d",s);
    return 0;
}