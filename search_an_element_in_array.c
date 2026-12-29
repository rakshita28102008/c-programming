#include<stdio.h>
void main()
{
	int a[5],i,key,flag=0;
	printf("enter 5 elements:\n");
	for(i=0;i<5;i++)
	scanf("%d",&a[i]);
	printf("enter element to search: ");
	scanf("%d",&key);
	for(i=0;i<5;i++)
	{
		if(a[i]==key)
		{
			flag=1;
			break;
		}
	}
	if(flag==1)
	printf("element found");
	else
	printf("element not found");
}
