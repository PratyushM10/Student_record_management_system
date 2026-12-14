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
            //sort_name(ptr);
            break;
        }
        case 'p':
        {
            //sort_percentage(ptr);
            break;
        }
        default:
        printf("INVALID CHOICE\n");
    }
}