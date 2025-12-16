#include <stdio.h>
int main()
{
    int table[2][10];
    for(int j=1;j<=10;j++)
    {
        table[0][j]=2*j;
        table[1][j]=3*j;
    }
    for(int j=1;j<=10;j++)
    {
        printf("2 * %d = %d \n",j,table[0][j]);
    }
    for(int j=1;j<=10;j++)
    {
        printf("3 * %d = %d \n",j,table[1][j]);
    }
    return 0;
}