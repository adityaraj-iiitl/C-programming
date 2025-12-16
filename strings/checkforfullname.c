#include <stdio.h>
int main()
{
    char name[];
    printf("Enter the first name ");
    scanf("%s",name);
    char fname[];
    printf("Your first name is %s",name);
    printf("Enter the full name ");
    scanf("%s",fname);
    printf("Your full name is %s",fname);
    //here it will show only the first name as scanf cant read multivalued string
}