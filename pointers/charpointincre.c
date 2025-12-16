#include <stdio.h>
int main()
{
    char ch='V';
    char *ptr=&ch;
    printf("The address of the char ptr is %d",ptr);
    ptr++;
    printf("The incremented address of the char ptr is %d",ptr);
    return 0;
}