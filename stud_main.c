//#include<stdio.h>
//#include<stdlib.h>
#include "student.h"
int main()
{
sll *headptr=0;
char op;
read_file(&headptr);


// Menu operations for Student Record Management System
while(1)
{
printf("a/A : Add new record\n"
	"d/D : Delete a record\n"
	"s/S : Show the list\n"  
	"m/M : Modify a record\n"
	"v/V : Save records\n"
	"e/E : Exit\n"
	"t/T : Sort the list\n"
	"l/L : Delete all the records\n"
	"r/R : Reverse the list\n"
	"\nEnter your choice:\n");
scanf(" %c",&op);
op=tolower(op);
switch(op)
{
//case 'A':
case 'a': stud_add(&headptr);break;
//case 'D':
case 'd': stud_del(&headptr); break;
//case 'S': //stud_show(headptr);break;
case 's': stud_show(headptr);break;
//case 'M':
case 'm': stud_mod(headptr);break;
//case 'V':
case 'v': stud_save(headptr);break;
//case 'E':
case 'e':exit(0);
//case 'T':
//case 't': stud_sort(headptr); break;
//case 'L':
case 'l': stud_deleteall(&headptr);break;
//case 'R':
case 'r': stud_reverse(&headptr); break;
default: 
printf("INVALID CHOICE\n");
}
}
}
