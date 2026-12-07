
Aim: Develop a C program to add two numbers using a user-defined function.

#include <stdio.h>
void add(int m, int n);
int main(void)
{
    int m, n;
    printf(" 26P61A05W3 Enter values for m and n: ");
    scanf("%d %d", &m, &n);
    add(m, n);
    return 0;
}
void add(int a, int b)
{
    int sum;
    sum = a + b;
    printf("Sum is: %d\n", sum);
}



