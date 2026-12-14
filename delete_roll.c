#include "student.h"

void delete_roll(sll **ptr)
{
    if(*ptr==0)
    {
        printf("*******No records found*********\n");
        return;
    }
    printf("Enter roll number to delete\n");
    int r;
    scanf("%d",&r);
    sll *del=*ptr;
    sll *prev=0;
    while(del)
    {
        if(del->rollno==r)
        {
            if(del==*ptr)
            *ptr=del->next;
            else
                prev->next=del->next;
            free(del);
            printf("Record deleted successfully\n");
            return;
        }
        prev=del;
        del=del->next;
    }
    printf("Record not found\n");



    
}