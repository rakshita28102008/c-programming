#include<stdio.h>
int main()
{
	int n=10;
	int *p=&n;
	printf("%d\n",n);
	printf("%d\n",p);
	printf("%d\n",*p);
	printf("%d\n",&p);
	*p=100;
	printf("%d\n",p);
	printf("%d",*p);
	return 0;
}
