#include <stdio.h>
int main()
{
    int arr[]={1,2,3,5,6,7,7};
    printf("%d",*arr);
    printf("%d",*(arr+2));
    printf("%d",*(arr+5));
    return 0;
}2