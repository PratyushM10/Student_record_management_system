#include "student.h"
void read_file(sll **ptr)
{
    sll *new;
    //new=(sll *)malloc(sizeof(sll));
   
    FILE *fp=fopen("student.dat","r");
    if(fp==0)
    {
       // printf("file not found\n");
        return;
    }
    while(1)
    {
        new=malloc(sizeof(sll));
         if(new==0)
        {
            fclose(fp);
            printf("Memory allocation failed\n");
            return;
        }
        if(fscanf(fp,"%d %s %f",&new->rollno,new->name,&new->percentage)!=3)
        {
            free(new);
            break;
        }
        new->next=0;
        if(*ptr==0)
        {
            *ptr=new;
        }
        else
        {
            sll *last;
            last=*ptr;
            while(last->next)
            last=last->next;
            last->next=new;
        }/*
        new=(sll *)malloc(sizeof(sll));
        if(new==0)
        {
            printf("Memory allocation failed\n");
            return;
        }*/
    }
    fclose(fp);
}