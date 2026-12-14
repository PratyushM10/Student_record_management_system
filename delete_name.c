#include "student.h"
void delete_name(sll **ptr)
{

    if(*ptr==0)
    {
        printf("*******No records found*********\n");
        return;
    }
    printf("Enter name to delete\n");
    if(search_name(*ptr))
    {
        delete_roll(ptr);
    }
}