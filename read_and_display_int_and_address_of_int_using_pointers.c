#include<stdio.h>
int main()
{
	int a, *p;
	printf("enter a value: ");
	scanf("%d",&a);
	p=&a;
	printf("%d\n",*p);
	printf("%d",p);
	return 0;
}
