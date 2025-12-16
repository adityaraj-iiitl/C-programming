#include <stdio.h>
void calculatefinal(float n)
{
    n=n+(n*0.18);
    printf("The final price is %f\n",n);
}
int main()
{
    float n;
    printf("Enter the price ");
    scanf("%f",&n);
    calculatefinal(n);
    printf("The value is now %f",n);
    return 0;
}