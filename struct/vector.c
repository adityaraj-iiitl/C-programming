#include <stdio.h>
#include <string.h>
typedef struct vector{
    int x;
    int y;
}vec;
void vecadd(vec vone,vec vtwo, vec *result)
{
    result->x=vone.x+vtwo.x;
    result->y=vone.y+vtwo.y;
}
int main()
{
    vec vone;
    vec vtwo;
    printf("Enter the details of the first vector \nx:");
    scanf("%d",&vone.x);
    printf("Y:");
    scanf("%d",&vone.y);
    printf("Enter the details of the second vector \nx:");
    scanf("%d",&vtwo.x);
    printf("Y:");
    scanf("%d",&vtwo.y);
    vec result={0};
    vecadd(vone,vtwo,&result);
    printf("Vector addition result : \nResultant vector X:%d\nResultant vector Y:%d\n",result.x,result.y);
    return 0;
}