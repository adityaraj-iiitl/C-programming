#include <stdio.h>
#include <string.h>
struct student{
    char name[100];
    int class;
    int rollno;
};
int main()
{
    struct student s={"Aditya Raj",10,12};
    struct student *ptr=&s;
    printf("Student -> name : %s\n",ptr->name);
    printf("Student -> roll no: %d\n",ptr->rollno);
    printf("Student -> classs : %d\n",ptr->class);
    return 0;
}