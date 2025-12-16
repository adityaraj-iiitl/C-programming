#include <stdio.h>
int main()
{
    int n=10;
    int *ptr=&n;
    printf("pointer is now %d\n",ptr);
    ptr++;
    printf("Incremented value of the pointer is %d\n",ptr);
    return 0;
}