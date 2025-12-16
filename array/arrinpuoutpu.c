#include <stdio.h>
int main()
{
    int marks[3];
    printf("Enter the marks of 1st student ");
    scanf("%d",&marks[0]);
    printf("Enter the number of second student ");
    scanf("%d",&marks[1]);
    printf("Enter the marks of the third student ");
    scanf("%d",&marks[2]);
    printf("marks[0] = %d\t marks[1] = %d\t marks[2] = %d\t",marks[0],marks[1],marks[2]);
    return 0;
}