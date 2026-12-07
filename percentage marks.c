Aim: To develop a C program to display the class awarded based on the percentage of marks using an else-if ladder and switch statement.

#include <stdio.h>

int main()
{
    int marks, choice;

    printf(" 26p61a05w3 Enter percentage of marks: ");
    scanf("%d", &marks);

    if(marks < 40)
        choice = 1;
    else if(marks < 60)
        choice = 2;
    else if(marks < 70)
        choice = 3;
    else
        choice = 4;

    switch(choice)
    {
        case 1:
            printf("Class: Failed");
            break;

        case 2:
            printf("Class: Second Class");
            break;

        case 3:
            printf("Class: First Class");
            break;

        case 4:
            printf("Class: Distinction");
            break;
    }

    return 0;
}
    



