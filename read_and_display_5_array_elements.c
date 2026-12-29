#include<stdio.h>
void main()
{
	int a[5],i;
	printf("enter 5 elements:\n");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("array elements:\n");
	for(i=0;i<5;i++)
	{
		printf("%d\n",a[i]);
	}
}
