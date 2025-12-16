#include <stdio.h>
int main()
{
    int arr[2][3];
    printf("Enter the marks of student 1 ");
    for(int j=0;j<3;j++)
    {
        scanf("%d",&arr[0][j]);
    }
    printf("Enter the marks of student 2");
    for(int j=0;j<3;j++)
    {
        scanf("%d",&arr[1][j]);
    }
        printf("Marks of student 1 :  ");
        printf("%d\t%d\t%d\t",arr[0][0],arr[0][1],arr[0][2]);
        printf("Marks of student 2 : ");
        printf("%d\t%d\t%d\t",arr[1][0],arr[1][1],arr[1][2]);
    return 0;
}