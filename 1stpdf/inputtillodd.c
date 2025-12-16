#include <stdio.h>
int main()
{
    while(1)
    {
        int n;
        printf("Enter a number");
        scanf("%d",&n);

        if(n%2!=0)
          break;
    }
    return 0;
}