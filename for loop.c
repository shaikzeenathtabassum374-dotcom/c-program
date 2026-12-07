Aim:Develop a  c program to reverse a given number by using for loop

#include <stdio.h>
int main()
{
    int n, rem, rev = 0;
    printf(" 26P61A05W3 Enter a number: ");
    scanf("%d", &n);

    for (; n != 0; n = n / 10)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
    }

    printf("Reversed number = %d", rev);
    return 0;
}
