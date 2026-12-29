#include<stdio.h>
int main()
{
	int choice;
	printf("enter your choice: ");
	scanf("%d",&choice);
	switch (choice)
	{
		case 1:printf("red");break;
		case 2:printf("blue");break;
		case 3:printf("yellow");break;
		default:printf("white");
	}
	return 0;
}
