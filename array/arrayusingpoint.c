#include <stdio.h>
int main()
{
    int arr[5];
    int *ptr=&arr[0];
    for(int j=0;j<5;j++)
    {
        printf("%d index: ",j);
        scanf("%d",ptr+j);
    }
    for(int i=0;i<5;i++)
    {
        printf("index : %d is %d\n",i,*(ptr+i));
    }
    return 0;
}