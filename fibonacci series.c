Aim:to develop a c program to generate the first n terms of fibonacci series

#include<stdio.h>
int main()
{
	int n,a=0,b=1,c,i;
	
	printf("26p61a05w3 enter the number of terms:");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		printf("%d",a);
		c=a+b;
		a=b;
		b=c;
	}
	return 0;
}


