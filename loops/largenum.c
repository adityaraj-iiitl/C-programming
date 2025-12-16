#include <stdio.h>
int large(int *ptr, int n)
{
    int l=*ptr;
    for(int j=1;j<n;j++)
    {
        if(*(ptr+j)>l)
          l=*(ptr+j);
    }
    return l;
}
int main()
{
    int n;
     printf("Enter a number ");
     scanf("%d",&n);
     printf("Enter the elements of the array of length n ");
     int arr[n];
     for(int j=0;j<n;j++)
     {
        scanf("%d",&arr[j]);
     }
     int l=large(arr,n);
     printf("The largest number in the array is %d ",l);
}