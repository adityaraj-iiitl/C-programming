#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *arr;
    arr=(int *)malloc(8*sizeof(int ));
    *arr={2,35,52,2,2,35,6,2};
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    arr=realloc(arr,9*sizeof(int));
    arr[8]=n;
    printf("The inserted element is %d",arr[8]);
    return 0;
}