#include<stdio.h>
#include<conio.h>
int main()
{
	int year;
	printf("enter a year: ");
	scanf("%d",&year);
	while(year>1000)
	{
		if(year%4==0)
		{
			printf("it is a leap year");
			break;
		}
		else
		{
			printf("it is not a leap year");
			break;
		}
	}
	return 0;
}
