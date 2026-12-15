# Student_record_management_system
A menu-driven Student Record Management System in C using a singly linked list, dynamic memory allocation, modular programming, searching, sorting, and file handling.
# Features
a/A Add a new dynamically allocated student record.
d/D Delete by roll number or name.
s/S Display the complete list in tabular form.
m/M Modify a record by roll number, name or percentage.
v/V Save records to student.dat.
e/E Save & exit or exit without saving.
t/T Sort by name or percentage.
l/L Delete all nodes and free memory.
r/R Reverse the singly linked list.

# Compilation
Requirements: GCC compiler and Make utility.
Navigate to the project directory and run:
  make
This generates the executable student.
#Execution
Run the program using:
  ./student
# Clean Build Files
To remove object files and the executable:
  make clean
# Data Storage
Student records are stored in student.dat. Existing records are loaded automatically when the program starts.
