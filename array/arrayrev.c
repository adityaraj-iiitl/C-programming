#include <stdio.h>
void arrrev(int *ptr, int n)
{
    int num;
    if(n%2==0)
      num=n/2-1;
    else
     num=n/2;

     for(int j=0;j<=num;j++)
     {
        int c=*(ptr+j);
        *(ptr+j)=*(ptr+n-j-1);
        *(ptr+n-j-1)=c;
     }

}
int main()
{
    int arr[]={2,5,6,32,33};
     printf("Now the elements in order : \n %d\t%d\t%d\t%d\t%d\t",arr[0],arr[1],arr[2],arr[3],arr[4]);
    arrrev(arr,5);
    printf("Now the elements in order : \n %d\t%d\t%d\t%d\t%d\t",arr[0],arr[1],arr[2],arr[3],arr[4]);
    return 0;
}