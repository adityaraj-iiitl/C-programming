#include <stdio.h>
int main()
{
    while(1)
    {
        printf("Enter a number ");
        int n;
        scanf("%d",&n);
        if(n%7==0)
           break;
    }
    return 0;
}