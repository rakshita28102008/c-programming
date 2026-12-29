#include<stdio.h>
void main()
{
	int a[5],i,max;
	printf("enter 5 elements:\n");
	for(i=0;i<5;i++)
	scanf("%d",&a[i]);
	max=a[0];
	for(i=1;i<5;i++)
	{
		if(a[i]>max)
		max=a[i];
	}
	printf("largest number=%d",max);
}
