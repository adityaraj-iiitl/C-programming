#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    int sum=0;
    int it=1;
    while(it<=n)
    {
        sum+=it;
        it++;
    }
    printf("The sum of numbers till %d is %d\n",n,sum);
    for(int i=n;i>=1;i--)
    {
        printf("%d\t",i);
    }
    return 0;
}