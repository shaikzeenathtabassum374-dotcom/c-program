Aim: Develop a C program to demonstrate a self-referential structure.

#include <stdio.h>
struct date
{
    int day, month, year;
};
struct student
{
    int rollno;
    char name[20];
    struct date dob;
};
int main()
{
    struct student s;
    printf("26P61A05W3 Enter roll number: ");
    scanf("%d", &s.rollno);
    printf("Enter name: ");
    scanf("%s", s.name);
    printf("Enter date of birth (DD MM YYYY): ");
    scanf("%d %d %d",
          &s.dob.day,
          &s.dob.month,
          &s.dob.year);
    printf("\nStudent Details\n");
    printf("Roll Number = %d\n", s.rollno);
    printf("Name = %s\n", s.name);
    printf("Date of Birth = %d-%d-%d",
           s.dob.day,
           s.dob.month,
           s.dob.year);
    return 0;
}


