#include <stdio.h>
int main()
{
    int n;
    n=10;
    int *ptr=&n;
    *ptr=0;
    printf("n is %d\n",n);
    printf("*ptr is %d\n",*ptr);
    *ptr+=6;
    printf("n is now %d\n",n);
    printf("*ptr is now %d\n",*ptr);
    (*ptr)++;
    printf("n is now %d\n",n);
    printf("*ptr is now %d\n",*ptr);
}