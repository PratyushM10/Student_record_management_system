   #include "student.h"
    int search_percentage(sll *ptr)
    {

    if(ptr==0)
    {
        return 0;
    }
    int f=0;
    //printf("enter percentage to delete\n");
    float percent;
    scanf(" %f",&percent);
    while(ptr)
    {
        if(ptr->percentage==percent)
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