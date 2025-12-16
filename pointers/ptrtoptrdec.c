#include <stdio.h>
int main()
{
    int n=10;
    int *ptr=&n;
    int **potr=&ptr;
    printf("n is %d\n",n);
    printf("ptr is %p\n",ptr);
    printf("pointer to pointer is now %p\n",potr);
}