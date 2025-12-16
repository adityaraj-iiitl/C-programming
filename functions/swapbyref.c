#include <stdio.h>
void swap(int *a,int *b)
{
    int c=*b;
    *b=*a;
    *a=c;
    printf("a is now %d\n",*a);
    printf("b is now %d\n",*b);
}
int main()
{
    printf("Enter a number \n");
    int a,b;
    scanf("%d %d",&a,&b);
    swap(&a,&b);
    printf("a is now %d\n",a);
    printf("b is now %d\n",b);
    return 0;
}