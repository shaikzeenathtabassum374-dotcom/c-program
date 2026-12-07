//Aim:write a c program to print ascending order pf three given integers

#include <stdio.h>
int main() {
    int a, b, c, temp;
    printf("26p61a05w3 Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }
    if (a > c) {
        temp = a;
        a = c;
        c = temp;
    }
    if (b > c) {
        temp = b;
        b = c;
        c = temp;
    }
    printf("Ascending order: %d %d %d\n", a, b, c);
    return 0;
}
