#include<stdio.h>
int main()
{
	int n;
	int *p;
	printf("enter an integer: ");
	scanf("%d",&n);
	p=&n;
	printf("number=%d\n",n);
	printf("using pointer=%d\n",*p);
	return 0;
}
