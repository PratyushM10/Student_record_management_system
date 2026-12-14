#include "student.h"
void stud_mod(sll *ptr)
{
    if(ptr==0)
    {
        printf("*******No records found*********\n");
        return;
    }
printf("Enter which record to search for modification\n"
"R/r : Search by roll number\n"
"N/n : Search by name\n"
"P/p : Search by percentage\n");
char ch;
int r;
scanf(" %c",&ch);
ch=tolower(ch);
switch(ch)
{
    case 'r':
    {
        modify_roll(ptr);
        break;
    }
    case 'n':
    {
        printf("Enter name to search for modification\n");
        if(search_name(ptr))
        {
            modify_roll(ptr);
        }
        break;
    }
    case 'p':
    {
        printf("Enter percentage to search for modification\n");
        if(search_percentage(ptr))
        {
            modify_roll(ptr);
        }
        break;
    }
    default:
    {
        printf("INVALID CHOICE\n");
    }
}
}