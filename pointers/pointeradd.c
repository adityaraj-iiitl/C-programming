#include <stdio.h>
int main()
{
    int n=10;
    int *ptr=&n;
    int *potr=&*ptr;
    printf("%d",n);
    printf("%d",*ptr);
    printf("%d",*potr);
}