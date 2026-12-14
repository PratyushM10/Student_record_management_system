#include "student.h"
void stud_del(sll **ptr)
{
    //sll *del;
    if(*ptr==0)
    {
        printf("*******No records found*********\n");
        return;
    }
    printf("R/r : Enter roll number to delete\n"
    "N/n : Enter name to delete\n");
    char ch;
    scanf(" %c",&ch);
    ch=tolower(ch);
    switch(ch)
    {
        case 'r':delete_roll(ptr);break;
        case 'n':delete_name(ptr);break;
        default:
        printf("INVALID CHOICE\n");
    
    }


}