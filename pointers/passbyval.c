#include <stdio.h>
void squar(int n)
{
    n=n*n;
    printf("square is %d\n",n);
}
int main()
{
    int n=10;
    squar(n);
    printf("The number now is %d\n",n);
    //the value of the variable at that address didnt changed because it was only the value fo the variabble that changed
    return 0;
}