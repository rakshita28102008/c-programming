#include<stdio.h>
int main()
{
	int n;
	printf("enter a number: ");
	scanf("%d",&n);
	if(n%2==0)
	{
		if(n%3==0)
		{
			printf("number is divisible by 2 and 3");
		}
	}
	return 0;
}
