#include<stdio.h>
int main()
{
	int a=15,b=5;
	int *p1,*p2;
	p1 = &a;
	p2 = &b;
	printf("%d\n", a-b);
	printf("%d\n", *p1 - *p2);
	printf("%u %u", p1, p2);
	return 0;
}
