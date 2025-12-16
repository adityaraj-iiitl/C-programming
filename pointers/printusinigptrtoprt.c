#include <stdio.h>
int main()
{
    int n=10;
    int *ptr=&n;
    int **potr=&ptr; 
    //printing the value of a variable using pointer to pointer
    printf("The value of n is %d\n",**potr);
}