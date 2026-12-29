#include<stdio.h>
int main()
{
	int a,b,c,d,e,avg;
	printf("enter 5 subject marks:\n");
	scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
	avg=(a+b+c+d+e)/5;
	if(avg>=75)
	printf("the student is pass");
	else
	printf("the student is fail");
	return 0;
}
