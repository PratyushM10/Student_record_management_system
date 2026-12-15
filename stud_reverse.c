#include "student.h"

void stud_reverse(sll **ptr)
{
    if (*ptr == NULL)
    {
        printf("*******No records found*********\n");
        return;
    }
    sll *prev = NULL;
    sll *current = *ptr;
    sll *next = NULL;

    while (current != NULL)
    {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }
    *ptr = prev;
    printf("Records reversed successfully\n");
}