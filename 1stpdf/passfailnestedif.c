#include <stdio.h>
int main()
{
    int marks;
    printf("Enter the marks ");
    scanf("%d",&marks);
    if(marks<=30 && marks>=0)
    {
        printf("Failed");
    }else if(marks>30 && marks<=100)
    {
        printf("Passed ");
    }else
    {
        printf("Invalid input ");
    }
    return 0;
}