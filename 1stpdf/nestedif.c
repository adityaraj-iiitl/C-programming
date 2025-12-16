#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number ");
    scanf("%d",&num); 
    if(num>=0)
    {
        printf("positive\n");
        if(num%2==0)
        {
            printf("The number is even");
        }else
        {
            printf("The number is of odd");
        }
    }else
    {
        printf("The number is negative");
    }
    return 0;
}