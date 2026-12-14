#include "student.h"

void modify_roll(sll *ptr)
{
    if(ptr==0)
    {
        printf("Record not found\n");
        return;
    }
    int rollno,f=0;
    char name[50];
    float percentage;
    printf("Enter roll number to modify name and percentage\n");
    scanf("%d",&rollno);

    while(ptr)
    {
        if(ptr->rollno==rollno)
        {
                printf("Enter new name and percentage\n");
        scanf(" %s %f",name,&percentage);
        if(percentage<0 || percentage>100)
        {
           printf("Invalid percentage\n");
            return;
        }
        if(name[0]=='\0')
        {
            printf("Invalid name\n");
            return;
        }
            strcpy(ptr->name,name);
            ptr->percentage=percentage;
            printf("Record modified successfully\n");
            f=1;
            return;
        }
        ptr=ptr->next;
    }
    if(f==0)
    {
        printf("Record not found\n");
    }
    return;
}