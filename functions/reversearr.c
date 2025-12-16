#include <stdio.h>
void printrev(int arr[],int n)
{
    for(int j=n-1;j>=0;j--)
    {
        printf("%d\n",arr[j]);
    }
}
int main()
{
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    int arr[n];
    printf("Now enter the elements of the array ");
    for(int j=0;j<n;j++)
    {
        scanf("%d",&arr[j]);
    }
    printrev(arr,n);
    return 0;
}