#include<stdio.h>
void main()
{
	int a[5],i,product=1;
	printf("enter 5 elements:\n");
	for(i=0;i<5;i++)
	{
		scanf("%d",&a[i]);
		product=product*a[i];
	}
	printf("product:%d",product);
}
