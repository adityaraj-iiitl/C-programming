#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <string.h>
int main()
{
    int n;
    printf("Enter a number:");
    scanf("%d",&n);
    int num=0;
    int l=n;
    int cu=n;
    
    while(n>0){
      num++;
      n/=10;
    }
    int sum=0;
    while(l>0)
    {
        int c=l%10;
        int su=(int)round(pow((double)c,(double)num));
        sum+=su;
        l/=10;
    }
    if(sum==cu)
    {
        printf("Yes its an armstrong number ");
    }else
    {
        printf("No its not an armstrong number ");
    }
    return 0;
}