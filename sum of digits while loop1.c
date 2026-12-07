Aim: Develop a c program to find sum of digits of a given number using while loop

#include <stdio.h>
int main()
{
    int n,rem,sum=0;
    printf("26P61A05W3 Enter a number:");
    scanf("%d",&n);
    while(n!=0)
    {
        rem=n%10;
        sum=sum+rem;
        n=n/10;
   }
   printf("sum of digits=%d",sum);
   return 0;
}        

