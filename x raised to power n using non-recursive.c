Aim:Develop a C program to find the value of x raised to the power n using a non-recursive function.

#include <stdio.h>
int power(int x, int n)
{
    int i, result = 1;
    for (i = 1; i <= n; i++)
    {
        result = result * x;
    }
    return result;
}
int main()
{
    int x, n;
    printf(" 26P61A05W3 Enter x and n: ");
    scanf("%d %d", &x, &n);
    printf("Result = %d", power(x, n));
    return 0;
}


