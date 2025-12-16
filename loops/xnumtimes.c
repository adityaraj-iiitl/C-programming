#include <stdio.h>
int countnum(int arr[],int n,int l)
{
    int num=0;
    for(int j=0;j<l;j++)
    {
        if(arr[j]==n)
          num++;
    }
    return num;
}
int main()
{
    int arr[]={1,3,5,6,7,3,76,53,3,252};
    int n;
    printf("Enter a number ");
    scanf("%d",&n);
    int c=countnum(arr,n,10);
    printf("The number of times the no. %d occurs in the loop is %d",n,c);
    return 0;
}