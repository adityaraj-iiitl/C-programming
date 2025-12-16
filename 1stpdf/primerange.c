#include <stdio.h>
int main()
{
    int a,b;
    printf("Enter the range ");
    scanf("%d",&a);
    scanf("%d",&b);
    for(int j=a;j<=b;j++)
    {
        int num=2;
        for(int i=2;i<j;i++)
        {
             if(j%i==0)
               num++;
        }
        if(num==2)
          printf("%d\t",j);
    }
    return 0;
}