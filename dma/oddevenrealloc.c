#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *ptr;
    ptr=calloc(5,sizeof(int));
    int c=0;
    for(int j=1;j<10;j+=2)
    {
        ptr[c]=j;
        c++;
    }
    ptr=realloc(ptr,6*sizeof(int));
    int e=0;
    for(int j=0;j<=10;j+=2)
    {
        ptr[e]=j;
        e++;
    }
    for(int j=0;j<6;j++)
    {
        printf("%d\t",ptr[j]);
    }
}