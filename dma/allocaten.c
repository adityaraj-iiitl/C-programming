#include <stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    float *ptr;
    ptr=(float *)calloc(n,sizeof(float));
    ptr[0]=2.5;
    for(int j=0;j<n;j++)
    {
        printf("%f\t",ptr[j]);
    }
}