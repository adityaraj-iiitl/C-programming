#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *ptr;
    ptr=(int *)malloc(5*sizeof(int));
    ptr[0]=1;
    ptr[1]=3;
    ptr[2]=5;
    ptr[3]=6;
    ptr[4]=8;
    for(int j=0;j<5;j++)
    {
        printf("%d",ptr[j]);
    }
    return 0;
}