#include <stdio.h>
int countodd(int arr[],int n)
{
    int num=0;
    for(int j=0;j<n;j++)
    {
        if(arr[j]%2!=0)
        {
            num++;
        }
    }
    return num;
}
int main()
{
    int arr[]={1,3,5,4,5,7,8};
    int num=countodd(arr,7);
    printf("The number of odd terms in the array is %d\n",num);
    return 0;
}