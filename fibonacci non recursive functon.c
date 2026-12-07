Aim: Develop a C program to generate the Fibonacci series using a non-recursive function.

#include <stdio.h>
void fibonacci(int n)
{
    int a = 0, b = 1, c, i;
    for (i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
}
int main()
{
    int n;
    printf(" 26P61A05W3 Enter number of terms: ");
    scanf("%d", &n);

    fibonacci(n);
    return 0;
}
    

