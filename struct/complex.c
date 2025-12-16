#include <stdio.h>
struct comp{
    int real;
    int img;
};
int main()
{
    struct comp cone;
    struct comp *ptr;
    *ptr=cone;
    printf("Enter the real part ");
    scanf("%d",ptr->real);
    printf("Enter the imaginary point ");
    scanf("%d",ptr->img);
    printf("The complex number is : \n");
    return 0;
}