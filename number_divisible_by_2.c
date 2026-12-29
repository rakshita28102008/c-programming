#include<stdio.h>
int main()
{
	int a;
	printf("enter a number: ");
	scanf("%d",&a);
	
	if(a%2==0)
	{
		printf("divisible by 2");
	}
	else
	{
		printf("not divisible by 2");
	}
	return 0;
}
