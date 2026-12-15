
student: stud_main.o stud_show.o stud_add.o stud_del.o delete_roll.o stud_deleteall.o stud_sort.o delete_name.o search_name.o stud_save.o read_file.o stud_reverse.o countnode.o stud_mod.o search_percentage.o modify_roll.o sort_name.o sort_percentage.o stud_exit.o
	gcc -o student stud_main.o stud_show.o stud_add.o stud_del.o delete_roll.o stud_deleteall.o stud_sort.o delete_name.o search_name.o stud_save.o read_file.o stud_reverse.o countnode.o stud_mod.o search_percentage.o modify_roll.o sort_name.o sort_percentage.o stud_exit.os

stud_main.o: stud_main.c
	gcc -c stud_main.c

stud_show.o: stud_show.c
	gcc -c stud_show.c

stud_add.o: stud_add.c
	gcc -c stud_add.c

stud_del.o: stud_del.c
	gcc -c stud_del.c

delete_roll.o: delete_roll.c
	gcc -c delete_roll.c

stud_deleteall.o: stud_deleteall.c
	gcc -c stud_deleteall.c

stud_sort.o: stud_sort.c
	gcc -c stud_sort.c

delete_name.o: delete_name.c
	gcc -c delete_name.c

search_name.o: search_name.c
	gcc -c search_name.c

stud_save.o: stud_save.c
	gcc -c stud_save.c

read_file.o: read_file.c
	gcc -c read_file.c

stud_reverse.o: stud_reverse.c
	gcc -c stud_reverse.c
countnode.o: countnode.c
	gcc -c countnode.c
stud_mod.o: stud_mod.c
	gcc -c stud_mod.c
search_percentage.o: search_percentage.c
	gcc -c search_percentage.c
modify_roll.o: modify_roll.c
	gcc -c modify_roll.c
sort_name.o: sort_name.c
	gcc -c sort_name.c
sort_percentage.o: sort_percentage.c
	gcc -c sort_percentage.c
stud_exit.o: stud_exit.c
	gcc -c stud_exit.c


clean:
	@rm -vr *.o