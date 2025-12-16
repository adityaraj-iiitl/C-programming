#include <stdio.h>
#include <string.h>
struct sps{
    int rollno;
    float cgpa;
    char name[100];
};
int main()
{
    struct sps s[3];
    strcpy(s[0].name,"ADITYA RAJ ");
    s[0].rollno=10;
    s[0].cgpa=9.6;
    strcpy(s[1].name,"Sachin Tendulkar ");
    s[1].rollno=11;
    s[1].cgpa=9.6;
    strcpy(s[2].name,"Harshit rana ");
    s[2].rollno=12;
    s[2].cgpa=9.9;
    for(int j=0;j<3;j++)
    {
        printf("Student name : %s\n",s[j].name);
        printf("Student cgpa : %f\n",s[j].cgpa);
        printf("Student Rollno : %d\n",s[j].rollno);
    }
    return 0;

}