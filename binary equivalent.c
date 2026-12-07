
Aim: Develop a program that shows the binary equivalent of a given positive number between 0 to 
255.
Source Code:

#include<stdio.h>
int binary_conversion(int);
int main()
{
int num, bin;
printf("26p61a05w3 Enter a decimal number: "); 
scanf("%d", &num);
bin = binary_conversion(num);
printf("The binary equivalent of %d is %d\n", num, bin);
}
int binary_conversion(int num)
{
if (num == 0)
{
return 0;
}
else
{
return (num % 2) + 10 * binary_conversion(num / 2);
}
}
    




