#include<stdio.h>
int main()
{
	int marks;
	printf("enter marks: ");
	scanf("%d",&marks);
	if(marks>=75)
	{
		if(marks<=100)
		{
			printf("Distinction");
		}
	}
	return 0;
}
