    #include "student.h"
    void search_name(sll *ptr)
    {

    if(ptr==0)
    {
        printf("*******No records found*********\n");
        return;
    }
    int f=0;
    //printf("enter name to delete\n");
    char dname[50];
    scanf(" %s",dname);
    while(ptr)
    {
        if(strcmp(ptr->name,dname)==0)
        {
            printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
            f=1;
        }

        ptr=ptr->next;
    }
    if(f==0)
    {
        printf("Record not found\n");
    }
}