#include<stdio.h>
int main()
{
	float per;
	char grade[10];
	printf("enter percentage: ");
	scanf("%f",&per);
	printf("enter grade: ");
	scanf("%s",&grade);
	printf("per=%.1f\ngrade=%s",per,grade);
	return 0;
}
