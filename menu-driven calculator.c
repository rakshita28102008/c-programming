//menu-driven calculator//
#include<stdio.h>
int main()
{
	int choice;
	float a,b;
	printf("MENU DRIVEN CALCULATOR");
	printf("1.addition\n");
	printf("2.subtraction\n");
	printf("3.multiplication\n");
	printf("4.division\n");
	printf("enter your choice: ");
	scanf("%d",&choice);
	printf("enter two numbers: ");
	scanf("%f%f",&a,&b);
	switch (choice)
	{
		case 1:printf("%.2f",a+b);
		break;
		case 2:printf("%.2f",a-b);
		break;
		case 3:printf("%.2f",a*b);
		break;
		case 4:
			if(b!=0)
			{
				printf("%.2f",a/b);
			}
			else
			{
				printf("division is not possible by zero");
			}
		default:printf("invalid choice");
	}
	return 0;
}
