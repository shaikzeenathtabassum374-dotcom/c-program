Aim: Develop a C Program to Store and Display Student Details Using Structure

#include <stdio.h>
struct student
{
    int rollno;
    char name[30];
    float marks;
} s1, s2;
int main()
{
    s1.rollno = 101;
    s1.marks = 90.5;
    s2.rollno = 102;
    s2.marks = 85.5;
    printf("Student 1 Roll No = %d\n", s1.rollno);
    printf("Student 1 Marks = %.2f\n", s1.marks);
    printf("Student 2 Roll No = %d\n", s2.rollno);
    printf("Student 2 Marks = %.2f\n", s2.marks);
    return 0;
}
    

