
Aim:write a c program to check whether the given nuber is even or odd using conditional operator 

#include <stdio.h>
int main() {
    int num;
    printf("26p61a05w3 Enter an integer: ");
    scanf("%d", &num);
    // Conditional operator syntax: (condition) ? expression_if_true : expression_if_false;
    (num % 2 == 0) ? printf("%d is Even.\n", num) : printf("%d is Odd.\n", num);

    return 0;
}
