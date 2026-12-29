#include<stdio.h>
int main()
{
	int a[5]={4,8,12,16,20};
	int *p=a;
	int i;
	for(i=0;i<5;i++)
	{
		printf("%d",*(p+i));
	}
	return 0;
}
