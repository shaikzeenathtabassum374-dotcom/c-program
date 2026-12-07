Aim:Develop a C program to find the value of x raised to the power n using a recursive function.

#include <stdio.h>
int power(int x, int n)
{
    if (n == 0)
        return 1;
    else
        return x * power(x, n - 1);
}
int main()
{
    int x, n;
    printf("26P61A05W3 Enter x and n: ");
    scanf("%d %d", &x, &n);
    printf("Result = %d", power(x, n));
    return 0;
}



