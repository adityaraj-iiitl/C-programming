#include <stdio.h>
#include <string.h>
struct student{
    int rollno;
    char name[100];
    int class;
};
int main()
{
     struct student s;
     s.rollno=10;
     strcpy(s.name,"Aditya Raj");
     s.class=12;
     printf("The details of a student are as follows :");
     printf("Name : %s\nRoll No : %d\nClass : %d\n",s.name,s.rollno,s.class);
     return 0;
}