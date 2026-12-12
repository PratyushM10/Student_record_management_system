    #include "student.h"
    void delete_name(sll **ptr)
    {

    if(*ptr==0)
    {
        printf("*******No records found*********\n");
        return;
    }
    printf("enter name to delete\n");
    char dname[50];
    scanf(" %s",dname);
    sll *del=*ptr;
    while(del)
    {
        if(strcmp(del->name,dname)==0)
        {
            if(del==*ptr)
            {
                *ptr=del->next;
            }
        }
    }