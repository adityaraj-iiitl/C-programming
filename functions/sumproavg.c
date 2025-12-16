#include <stdio.h>
void cal(int a,int b,int *pro,float *avg,int *sum)
{
    *pro=a*b;
    *sum=a+b;
    *avg=*sum/2.0;
}
int main()
{
    int a,b;
    printf("Enter two numbers ");
    scanf("%d %d",&a,&b);
    int pro;
    int sum;
    float avg;
    cal(a,b,&pro,&avg,&sum);
    printf("The product is %d\n",pro);
    printf("The sum is %d\n",sum);
    printf("The average is %f\n",avg);
    return 0;
}