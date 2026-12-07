Aim:Develop a C program to find the total and average marks of five subjects of three students using structures.

#include <stdio.h>
struct student
{
    int marks[5];
    int total;
    float avg;
};
int main()
{
    struct student s[3];
    int i, j;
    for(i = 0; i < 3; i++)
    {
        s[i].total = 0;
        printf(" 26P61A05W3 Enter marks of student %d:\n", i+1);
        for(j = 0; j < 5; j++)
        {
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].avg = s[i].total / 5.0;
    }
    for(i = 0; i < 3; i++)
    {
        printf("\nStudent %d", i+1);
        printf("\nTotal = %d", s[i].total);
        printf("\nAverage = %.2f\n", s[i].avg);
    }
    return 0;
}






