#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    int arr[n];
    arr[0]=0;
    arr[1]=1;

    for(int j=2;j<n;j++)
    {
        arr[j]=arr[j-1]+arr[j-2];
    }
    for(int j=0;j<n;j++)
    {
        printf("%d\t",arr[j]);
    }
    return 0;
}