#include <stdio.h>
void change(int a,int b)
{
    int c=a;
    a=b;
    b=c;
    printf("a is %d\n",a);
    printf("b is %d\n",b);
    
}
int main()
{
    int a,b;
    printf("Enter two numbers \n");
    scanf("%d %d",&a,&b);
    change(a,b);
    printf("A is %d\n",a);
    printf("B is %d\n",b);
    return 0;
}