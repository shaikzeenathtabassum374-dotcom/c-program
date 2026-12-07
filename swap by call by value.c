
Aim:To develop a C program to swap two integers using the call by value method.


#include <stdio.h>
void swap(int a, int b)
{
    int temp;
    temp = a;
    a = b;
    b = temp;

    printf("Inside function: a = %d, b = %d\n", a, b);
}

int main()
{
    int a, b;
    printf("26p61a05w3 Enter two numbers: ");
    scanf("%d%d", &a, &b);
    swap(a, b);
    printf("In main function: a = %d, b = %d", a, b);

    return 0;
}











