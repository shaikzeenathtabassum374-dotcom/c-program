Aim: Develop a c program on simple and compound interest

#include<stdio.h>
#include<math.h>
int main()
    {
    float p,r,t,si,ci,amount;
    printf("26P61A05W3 Enter principal:");
    scanf("%f",&p);
    printf("26P61A05W3 Enter Rate:");
    scanf("%f",&r);
    printf("26P61A05W3 Enter Time:");
    scanf("%f",&t);
    si=(p*r*t)/100;
    amount=p*pow((1+r/100),t);
    ci=amount-p;
    printf("In simple interest=%2f",si);
    printf("In compound interest=%2f",ci);
    return 0;
}    





