#include <stdio.h>
int main()
{
    int marks;
    printf("Enter your marks ");
    scanf("%d",&marks);
    if(marks<=30)
    {
        printf("Failed");
    }else
    {
        printf("passed");
    }
    return 0;
}