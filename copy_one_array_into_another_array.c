#include<stdio.h>
void main()
{
	int i,a[5],b[5];
	printf("enter 5 elements:\n");
	for(i=0;i<5;i++)
	scanf("%d",&a[i]);
	for(i=0;i<5;i++)
	b[i]=a[i];
	printf("second array:\n");
	for(i=0;i<5;i++)
	printf("%d\n",b[i]);
}
