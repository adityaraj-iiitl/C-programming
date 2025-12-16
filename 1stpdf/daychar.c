#include <stdio.h>
int main()
{
    printf("Enter a char which is the first charo of the day , h for thursday and u for sunday:");
    char day;
    scanf("%c",&day);
    switch(day)
    {
        case 'M':
          printf("Monday");
          break;
        case 'T':
          printf("Tuesday");
          break;
        case 'W':
          printf("Wednesday");
          break;
        case 'H':
           printf("Thursday");
           break;
        case 'F':
            printf("Friday");
            break;
         case 'S':
             printf("Saturday");
             break;
        case 'U':
            printf("Sunday");
            break;
        default:
            printf("Not a valid day");
    }
    return 0;
}