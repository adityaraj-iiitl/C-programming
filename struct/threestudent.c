#include <stdio.h>
#include <string.h>
struct student{
    int rollno;
    char name[100];
    int class;
};
int main()
{
     struct student s1;
     strcpy(s1.name,"Aditya Raj");
     s1.class=10;
     s1.rollno=2;
     printf("Student name : %s\n",s1.name);
     printf("Student rollno : %d\n",s1.rollno);
    printf("student class :%d\n",s1.class);
     struct student s2;
     strcpy(s2.name,"Ankit raj");
     s2.class=10;
     s2.rollno=22;
     printf("Student name : %s\n",s2.name);
     printf("Student rollno : %d\n",s2.rollno);
    printf("student class :%d\n",s2.class);
     struct student s3;
     strcpy(s3.name,"Abhay Raj");
     s3.class=10;
     s3.rollno=2;
     printf("Student name : %s\n",s3.name);
     printf("Student rollno : %d\n",s3.rollno);
    printf("student class :%d\n",s3.class);
    return 0; 
}