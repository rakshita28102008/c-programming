#include<stdio.h>
void main()
{
	int a[5],i;
	printf("enter 5 elements:\n");
	for(i=0;i<5;i++)
	scanf("%d",&a[i]);
	printf("even numbers are:\n");
	for(i=0;i<5;i++)
	{
		if(a[i]%2==0)
		{
			printf("%d\n",a[i]);
		}
	}
}
