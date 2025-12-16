#include <stdio.h>
#include <stdlib.h>
int main()
{
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    int *ptr;
    ptr=(int *)calloc(n,sizeof(int));

    for(int j=0;j<n;j++)
    {
        printf("%d",ptr[j]);
    }
    free(ptr);
    ptr=(int *)calloc(2,sizeof(int));
    for(int j=0;j<2;j++)
    {
        printf("%d",ptr[j]);
    }
}