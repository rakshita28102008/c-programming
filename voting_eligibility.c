#include<stdio.h>
int main()
{
	int n;
	printf("enter your age: ");
	scanf("%d",&n);
	if(n>=18)
	{
		if(n<=120)
		{
			printf("you are eligible to vote",n);
		}
	}
	return 0;
}
