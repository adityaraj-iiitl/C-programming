#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : ");
    scanf("%d",&n);
    int num=2;
    for(int j=2;j<n;j++)
    {
        if(n%j==0)
          num++;
    }
    if(num==2)
    {
        printf("prime number ");
    }else
    {
        printf("Not a prime number ");
    }
    return 0;
}