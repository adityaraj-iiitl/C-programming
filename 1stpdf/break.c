#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        printf("%d\t",i);
        if(i==3)
        {
            break;
        }
    }
    printf("end");
    return 0;
}