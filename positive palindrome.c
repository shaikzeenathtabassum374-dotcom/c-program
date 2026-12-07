
Aim :To develop a C program to find the sum of individual digits of a positive integer and check whether the given number is a palindrome or not.

include <stdio.h>
int main()
{
    int n, temp, digit, sum = 0, rev = 0;

    printf(" 26p61a05w3 Enter a positive integer: ");
    scanf("%d", &n);

    temp = n;

    while(n > 0)
    {
        digit = n % 10;
        sum = sum + digit;
        rev = rev * 10 + digit;
        n = n / 10;
    }

    printf("Sum of digits = %d\n", sum);

    if(temp == rev)
        printf("The number is a palindrome");
    else
        printf("The number is not a palindrome");

    return 0;
}

