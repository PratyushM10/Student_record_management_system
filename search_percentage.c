   #include "student.h"
    int search_percentage(sll *ptr)
    {

    if(ptr==0)
    {
        return 0;
    }
    int f=0;
    float percent;
    scanf(" %f",&percent);
    if(percent<0 || percent>100)
    {
        printf("Invalid percentage\n");
        return 0;
    }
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