
Aim: Develop a c program to perform addition using do-while loop

#include <stdio.h>
int main()
{
    int a, b, choice;
    do
    {
        printf("\n1. Addition");
        printf("\n0. Exit");
        printf("\n 26P61A05W3 Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf(" Enter two numbers: ");
            scanf("%d %d", &a, &b);

            printf("Sum = %d", a + b);
        }

    } while (choice != 0);

    return 0;
} 

