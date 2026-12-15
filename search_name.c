    #include "student.h"
    int search_name(sll *ptr)
    {

    if(ptr==0)
    {
        return 0;
    }
    int f=0;
    char dname[50];
    scanf(" %s",dname);
    if(dname[0]=='\0')
    {
        printf("Invalid name\n");
        return 0;
    }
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
    return f;
    
    }