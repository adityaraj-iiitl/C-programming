#include <stdio.h>
int main()
{
    int age;
    printf("Enter the age : ");
    scanf("%d",&age);
    if(age>18)
    {
        printf("Adult \n");
        printf("You can drive \n");
        printf("You can vote also \n");
    }else
    {
        printf("not adult ");
    }
    return 0;
}