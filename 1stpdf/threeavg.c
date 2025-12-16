#include <stdio.h>
int main()
{
    int a,b,c;
    printf("Enter three numbers : \n");
    scanf("%d",&a);
    scanf("%d",&b);
    scanf("%d",&c);
    int sum=a+b+c;
    float avg=sum/3.0;
    printf("The average of the three numbers is %d\n",avg);
    return 0;
}