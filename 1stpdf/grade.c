#include <stdio.h>
#include <string.h>
int main()
{
    int marks;
    printf("Enter your marks ");
    scanf("%d",&marks);
    char grade[2];
    if(marks>90)
    {
        strcpy(grade,"A+");
    }else if(marks>80)
    {
        strcpy(grade,"A");
    }else if(marks>70)
    {
        strcpy(grade,"B+");
    }else if(marks>60)
    {
        strcpy(grade,"B");
    }else
    {
        strcpy(grade,"C");
    }
    printf("Your gradepoints is : %s",grade);
}