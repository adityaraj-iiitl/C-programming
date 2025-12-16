#include <stdio.h>
int main()
{
    int n=10;
    int num=100;
    int *ptr=&n;
    int *ptr2=&num;
    printf("the difference between the two pointers is %u\n",ptr-ptr2);
    return 0;
}