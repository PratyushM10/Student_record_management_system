#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>
#include <ctype.h>
typedef struct student
{
int rollno;
char name[50];
float percentage;
struct student *next;
}sll;
void stud_show(sll *);
void stud_add(sll **);
void stud_del(sll **);
void delete_roll(sll **);
void delete_name(sll **);
int search_name(sll *);
int search_percentage(sll *);
void stud_deleteall(sll **);
void stud_sort(sll **);
void stud_save(sll *);
void read_file(sll **);
void stud_reverse(sll **);
int countnode(sll *);
void stud_mod(sll *);
void modify_roll(sll *);
void sort_name(sll **);
void sort_percentage(sll **);
void stud_exit(sll **);
