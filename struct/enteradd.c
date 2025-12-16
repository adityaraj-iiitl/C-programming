#include <stdio.h>
#include <string.h>
typedef struct address{
    int block;
    int houseno;
    char city[50];
    char state[60];
}ad;
void getdetail(ad *ptr)
{
    printf("Enter houseno \n");
    scanf("%d",&ptr->houseno);
    printf("Enter block \n");
    scanf("%d",&ptr->block);
    printf("Enter the city \n");
    scanf("%s",ptr->city);
    printf("Enter the state \n");
    scanf("%s",ptr->state);
}
void printdetail(ad det){
    printf("House no: %d\n",det.houseno);
    printf("block no: %d\n",det.block);
    printf("City: %s\n",det.city);
    printf("State: %s\n",det.state);
}

int main()
{
    ad perone;
    printf("Enter the details of person one : \n");
    getdetail(&perone);
    printf("Enter the details of person two : \n");
    ad pertwo;
    getdetail(&pertwo);
    printf("Details of person one: \n");
    printdetail(perone);
    printf("Details of person two: \n");
    printdetail(pertwo);
    return 0;
}