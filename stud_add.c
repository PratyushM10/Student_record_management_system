#include "student.h"
void stud_add(sll **ptr)
{
    sll *new;
    int r=1;
    new=(sll *)malloc(sizeof(sll));
    if(new==0)
    {
        printf("Memory allocation failed\n");
        return;
    }
    printf("enter name and percentage\n");
    scanf(" %s %f",new->name,&new->percentage);
    if(new->percentage<0 || new->percentage>100)
    {
        printf("Invalid percentage\n");
        free(new);
        return;
    }
    if(new->name[0]=='\0')
    {
        printf("Invalid name\n");
        free(new);
        return;
    }
    /*    return;
    }
    sll *temp=*ptr;
    int rn=1;
    while(temp)
    {
        if(temp->rollno==rn)
            rn++;
         temp=temp->next;
    }    
                
    r=rn;*/    
    new->next=0;
    if(*ptr==0)
    {
        *ptr=new;
        new->rollno=r;
        //r++;
    }
    else
    {
        sll *last;
        last=*ptr;
        while(last->next)
        last=last->next;
        r=last->rollno;
        //r++;
        new->rollno=++r;
        last->next=new;
    }

}