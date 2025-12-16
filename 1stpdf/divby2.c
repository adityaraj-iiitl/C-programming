#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number : \n");
    scanf("%d",&n);
    printf("printing 0 if not divisible and 1 if not divisible \n%d",n%2==0);
    return 0;
}