#include <stdio.h>
#include <string.h>
void printnamaste()
{
    printf("Namaste");
}
void printbonjour()
{
    printf("Bonjour");
}
int main()
{
    printf("Enter whether you are Indian or French");
    char t;
    scanf("%c",&t);
    if(t=='I')
      printnamaste();
    else if(t=='F')
      printbonjour();
    else
      printf("Wrong input ");
    
    return 0;
}