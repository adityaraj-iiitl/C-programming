#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    for(int j=10;j>=1;j--)
    {
        printf("%d\n",j*n);
    }
    return 0;
}