#include "student.h"
void stud_deleteall(sll **ptr)
{
    if(*ptr==0)
    {
        printf("*******No records found*********\n");
        return;
    }
    sll *del=*ptr;
    while(del)
    {
        *ptr=del->next;
        free(del);
        del=*ptr;
    }
    printf("All records deleted successfully\n");

}