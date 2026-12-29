#include<stdio.h>
int main()
{
	int n=10;
	int *p=&n;
	printf("before:n=%d\n",n);
	*p=100;
	printf("after:n=%d",n);
	return 0;
}
