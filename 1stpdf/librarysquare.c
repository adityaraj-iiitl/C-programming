#include <stdio.h>
#include <math.h>
int main()
{
    printf("Enter a number : ");
    int n;
    scanf("%d",&n);
    float sq=pow(n,2);
    printf("The square of the number %d is %f",n,sq);
    return 0;
}