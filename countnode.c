#include "student.h"
int countnode(sll *ptr)
{
    int c = 0;

    while(ptr)
    {
        c++;
        ptr = ptr->next;
    }

    return c;
}