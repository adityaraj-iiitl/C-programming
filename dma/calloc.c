#include <stdio.h>
#include<stdlib.h>
int main()
{
    int *ptr;
    ptr=(int *)calloc(5,sizeof(int));
    for(int j=0;j<5;j++)
    {
        ptr[j]=j+1;
        printf("%d\t",ptr[j]);
    }
    return 0;
}