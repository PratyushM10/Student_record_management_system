#include "student.h"

void stud_reverse(sll **ptr)
{/*    struct Node *previous = NULL;
    struct Node *current = head;

    while (current != NULL) {
        struct Node *next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }*/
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
}