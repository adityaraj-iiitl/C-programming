#include <stdio.h>
float square(int s)
{
    return s*s;
}
float circle(int r)
{
    return (22/7)*r*r;
}
float rec(float a,int b)
{
    return a*b;
}
int main()
{
    printf("Enter the side of the square ");
    int s;
    scanf("%d",&s);
    float areasq=square(s);
    printf("Area of the square is %f",areasq);
    printf("Enter the radius of the circle ");
    int r;
    scanf("%d",&r);
    float areacirc=circle(r);
    printf("Area of the circle is : %f",areacirc);
    printf("Enter the two sides of the rectangle ");
    int b;
    float a;
    scanf("%f",&a);
    scanf("%d",&b);
    float area=rec(a,b);
    printf("Area of the rectangle is %f",area);
    return 0;
}