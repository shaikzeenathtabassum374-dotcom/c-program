Aim: Develop a c program to swap 1st and 2nd number
#include<stdio.h>
int main()
{
    int a,b,c;
    printf("26P61A05W3 enter first number:");
    scanf("%d",&a);
    printf("26P61A05W3 enter second number:");
    scanf("%d",&b);
    c=a;
    a=b;
    b=c;
    printf("\n after swapping");
    printf("\n first number=%d",a);
    printf("\n second number=%d",b);
    return 0;
    }
