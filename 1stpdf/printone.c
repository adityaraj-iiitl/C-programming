#include <stdio.h>
#include <string.h>
int main()
{
   printf("Enter a 1 if its true and 0 if it is not true \n");
   printf("Is it sunday? ");
   int isSunday;
   scanf("%d",&isSunday);
   printf("is it snowing? ");
   int isSnowing;
   scanf("%d",&isSnowing);
   printf("is it monday? ");
   int isMonday;
   scanf("%d",&isMonday);
   printf("is it raining? ");
   int isRaining;
   scanf("%d",&isRaining);
   printf("Enter a number ");
   int n;
   scanf("%d",&n);
   if(isSunday && isSnowing)
   {
    printf("1\n");
   }
   if(isMonday && isRaining)
   {
    printf("1\n");
   }
   if(n>9 && n<100)
   {
    printf("1\n");
   }
   return 0;
}