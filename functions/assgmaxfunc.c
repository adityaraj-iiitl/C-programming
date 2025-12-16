#include <stdio.h>
int maxi(int *a,int *b)
{
    int m;
    if(*a>*b)
      m=*a;
    else
     m=*b;

     return m;
}
int main()
{
     printf("Enter two numbers ");
     int a,b;
     scanf("%d %d",&a,&b);
     int m=maxi(&a,&b);
     printf("The maximum of the two numbers is %d\n",m);
}