Aim: Develop a c program to find factorial of the number

#include <stdio.h>
int main()
{
    int n, i;
    long long int fact = 1;
    printf(" 26P61A05W3 Enter a number: ");
    scanf("%d", &n);
    if (n < 0)
    {
        printf("Factorial of a negative number is not defined.");
    }
    else
    {
        for (i = 1; i <= n; i++)
        {
            fact = fact * i;
        }

        printf("Factorial of %d = %lld", n, fact);
    }

    return 0;
}



