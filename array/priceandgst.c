#include <stdio.h>
int main()
{
    float price[3];
    printf("Enter the price of the first product \n");
    scanf("%f %f %f",&price[0],&price[1],&price[2]);
    printf("The total cost for product 1 with gst is %f\n",price[0]+0.18*price[0]);
    printf("The total cost for the 2nd product with gst is %f\n",price[1]+0.18*price[1]);
    printf("The total cost for 3rd product with gst is %f\n",price[2]+0.18*price[2]);
    return 0;
}