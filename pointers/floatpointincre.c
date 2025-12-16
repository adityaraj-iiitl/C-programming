#include <stdio.h>
int main()
{
    double f=10.5;
    double *ptr=&f;
    printf("The address of the variable is %d\n",ptr);
    ptr++;
    printf("The incremented address of the variable is %d\n",ptr);
    return 0;
}