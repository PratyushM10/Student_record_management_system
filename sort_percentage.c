#include "student.h"

void sort_percentage(sll **ptr)
{
    sll *temp, *next, *prev;
    int c, k, swapped;

    c = countnode(*ptr);

    for(k = 0; k < c - 1; k++)
    {
        temp = *ptr;
        prev = NULL;
        swapped = 0;

        while(temp->next)
        {
            next = temp->next;

            if(temp->percentage < next->percentage)
            {
                temp->next = next->next;
                next->next = temp;

                if(prev == NULL)
                    *ptr = next;
                else
                    prev->next = next;

                prev = next;
                swapped = 1;
            }
            else
            {
                prev = temp;
                temp = temp->next;
            }
        }

        if(swapped == 0)
            break;
    }
    printf("Records sorted by percentage successfully\n");
}