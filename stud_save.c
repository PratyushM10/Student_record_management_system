#include "student.h"
void stud_save(sll *ptr)
{
    FILE *fp=fopen("student.dat","w");
    if(fp==0)
    {
        printf("file not formed\n");
        return;
    }
    while(ptr)
    {
        fprintf(fp,"%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
        ptr=ptr->next;  
    }
    printf("Records saved successfully to student.dat\n");
    fclose(fp);
}