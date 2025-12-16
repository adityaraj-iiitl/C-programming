#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *ptr;
    ptr=(int *)calloc(5,sizeof(int));
    printf("Enter the numbers : \n");
    for(int j=0;j<5;j++)
    {
         scanf("%d",&ptr[j]);
    }
    ptr=realloc(ptr,8*sizeof(int));
    for(int j=5;j<8;j++)
    {
        scanf("%d",&ptr[j]);
    }
    for(int j=0;j<8;j++)
    {
        printf("%d\t",ptr[j]);
    }
}
