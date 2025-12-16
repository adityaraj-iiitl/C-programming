#include <stdio.h>
int main()
{
    int n;
    while(1)
    {
        printf("Enter a number ");
        int n;
        scanf("%d",&n);
        if(n%2!=0)
          break;
    }
    return 0;
}