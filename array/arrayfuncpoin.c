#include <stdio.h>
void printArr(int arr[],int n)
{
    for(int j=0;j<6;j++)
    {
        printf("%d index is %d\n",j,arr[j]);
    }
    arr[3]=35;
}
int main()
{
    int arr[]={1,2,3,5,6,6};
    printArr(arr,6);
    printf("%d",arr[3]);
    return 0;
}