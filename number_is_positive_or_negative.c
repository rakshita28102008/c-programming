#include<stdio.h>
int main()
{
	int a;
	printf("enter a number: ");
	scanf("%d",&a);
	if(a>0)
	{
	printf("number is positive", a);
	}
	else
	{
		printf("number is negative", a);
	}
	return 0;
}
