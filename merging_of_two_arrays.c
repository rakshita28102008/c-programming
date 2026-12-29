#include<stdio.h>
int main()
{
	int a[3],b[3],c[6],i;
	printf("enter 3 elements of first array: ");
	for(i=0;i<3;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter 3 elemsnts of second array: ");
	for(i=0;i<3;i++)
	{
		scanf("%d",&b[i]);
	}
	for(i=0;i<3;i++)
	{
		c[i]=a[i];
	}
	for(i=0;i<3;i++)
	{
		c[i+3]=b[i];
	}
	printf("merged array:\n");
	for(i=0;i<6;i++)
	{
		printf("%d\n",c[i]);
	}
	return 0;
}
