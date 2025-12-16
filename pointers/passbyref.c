#include <stdio.h>
void square(int *n)
{
    *n=*n**n;
    printf("The square is %d\n",*n);
}
int main()
{
    int n=10;
    square(&n);
    printf("The number is now %d\n",n);
    //here the actual value passed by reference changed.
}