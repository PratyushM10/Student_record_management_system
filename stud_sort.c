#include "student.h"

void stud_sort(sll *ptr)
{
    if(ptr==0)
    {
        printf("*******No records found*********\n");
        return;
    }
    printf("N/n : Sort with name\n"
"P/p : Sort with percentage\n");
    char ch;
    scanf(" %c",&ch);
    ch=tolower(ch);
    switch(ch)
    {
        case 'n':
        {
            sll *i,*j,temp;
            for(i=ptr;i->next!=0;i=i->next)
            {
                for(j=i->next;j!=0;j=j->next)
                {
                    if(strcmp(i->name,j->name)>0)
                    {
                        strcpy(temp.name,i->name);
                        strcpy(i->name,j->name);
                        strcpy(j->name,temp.name);
                        temp.rollno=i->rollno;
                        i->rollno=j->rollno;
                        j->rollno=temp.rollno;
                        temp.percentage=i->percentage;
                        i->percentage=j->percentage;
                        j->percentage=temp.percentage;
                    }
                }
            }
            printf("Records sorted successfully\n");
            break;
        }
        case 'p':
        {
            sll *i,*j,temp;
            for(i=ptr;i->next!=0;i=i->next)
            {
                for(j=i->next;j!=0;j=j->next)
                {
                    if(i->percentage<j->percentage)
                    {
                        temp.percentage=i->percentage;
                        i->percentage=j->percentage;
                        j->percentage=temp.percentage;
                        strcpy(temp.name,i->name);
                        strcpy(i->name,j->name);
                        strcpy(j->name,temp.name);
                        temp.rollno=i->rollno;
                        i->rollno=j->rollno;
                        j->rollno=temp.rollno;

                    }
                }
            }
            printf("Records sorted successfully\n");
            break;
        }
        default:
        printf("INVALID CHOICE\n");
    }
}