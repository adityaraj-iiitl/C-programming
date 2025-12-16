#include <stdio.h>
#include <string.h>
struct student{
    char name[100];
    int class;
    int rollno;
};
int main()
{
    struct student s1={"Aditya Raj",10,34};
    printf("Student name : %s\n",s1.name);
    struct student *ptr=&s1;
    printf("Student roll no: %d",(*ptr).rollno);
    return 0;
}