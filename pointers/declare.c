#include <stdio.h>
int main()
{
    int n=10;
    int *ptr=&n;
    printf("%p\n",&n);
    printf("%u\n",&n);
    printf("%u\n",ptr);
    return 0;

}