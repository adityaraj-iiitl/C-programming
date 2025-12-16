#include <stdio.h>
#include <string.h>
typedef struct bankacc{
    char name[100];
    long int accno;
    char ifsc[100];
}bank;
int main()
{
    bank bone;
    strcpy(bone.name,"ADITYA RAJ");
    bone.accno=1343141;
    strcpy(bone.ifsc,"HZ492FA");
    return 0;
}