
Aim:to develop a c program to print the multiplication table of number of rows in the table

#include<stdio.h>
int main()
{
	int n,rows,i;
	printf(" 26p61a05w3 Enter a number:");
	scanf("%d",&n);
	printf("Enter number of rows:");
	scanf("%d",&rows);
	for(i=1;i<=rows;i++)
	{
		printf("%d*%d=%d\n",n,i,n*i);
	}
	return 0;
}
		

