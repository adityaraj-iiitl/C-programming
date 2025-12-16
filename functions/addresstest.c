#include <stdio.h>
void printAddress(int n)
{
    printf("The address of the number here is %p",&n);
}
int main()
{
    int n=10;
    printf("The address of the number now is %p\n",&n);
    printAddress(n);
    return 0;
}