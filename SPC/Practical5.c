#include<stdio.h>
int globalCount = 100;
int main()
{
int age = 18; 
float height = 5.9; 
char grade = 'A'; 
int student_roll = 58;  
int totalMarks = 420;  
int _temp = 7; 
// global variable: can be used in every function
// integer variable
double pi = 3.14159265; 
// floating point variable
// character variable
// double precision variable
// naming convention: snake_case
// naming convention: camelCase
// a name can start with an underscore
printf("Integer (int) : %d\n", age);
printf("Float (float) : %.1f\n", height);
printf("Character (char) : %c\n", grade);
printf("Double (double) : %.8f\n", pi);
printf("student_roll = %d, totalMarks = %d, _temp = %d\n", student_roll, totalMarks, _temp);
printf("Global variable globalCount = %d\n", globalCount);
{

int age = 25; }
// local to this block, hides the outer 'age'
printf("Inside block : age = %d\n", age);
printf("Outside block : age = %d\n", age);
return 0;
}