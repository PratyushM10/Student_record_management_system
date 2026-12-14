#include "student.h"
void stud_show(sll *ptr)
{
    if(ptr==0)
    {  // printf("********************************\n");
        printf("*******No records found*********\n");
        return;
    }
    while(ptr)
    {   printf("********************************\n");
        printf("Roll No: %d\n",ptr->rollno);
        printf("Name: %s\n",ptr->name);
        printf("Percentage: %.2f\n",ptr->percentage);
        ptr=ptr->next;
    }
}
