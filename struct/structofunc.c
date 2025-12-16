#include <stdio.h>
#include <string.h>
struct student {
    char name[100];
    int rollno;
    int class;
};
void printinfo(struct student *ptr)
{
    printf("Student -> name: \n",ptr->name);
    printf("Student -> rollno: \n",ptr->rollno);
    printf("Student -> class :\n",ptr->class);
}
int main()
{
    struct student s={"Aditya Raj",10,12};
    printinfo(&s);
    return 0;
}