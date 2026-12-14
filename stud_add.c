#include "student.h"
int find_roll(sll *);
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
    int rn = find_roll(*ptr);
    new->rollno = rn;
    sll *temp = *ptr;
    sll *prev = NULL;
    while(temp && temp->rollno < rn)
    {
        prev = temp;
        temp = temp->next;
    }
     new->next = temp;

    if(prev == NULL)
        *ptr = new;
    else
        prev->next = new;
}/*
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

}*/
int find_roll(sll *ptr)
{
    int c, rn, found;
    sll *temp;

    c = countnode(ptr);

    for(rn = 1; rn <= c + 1; rn++)
    {
        found = 0;
        temp = ptr;

        while(temp)
        {
            if(temp->rollno == rn)
            {
                found = 1;
                break;
            }
            temp = temp->next;
        }

        if(found == 0)
            return rn;
    }

    return c + 1;
}