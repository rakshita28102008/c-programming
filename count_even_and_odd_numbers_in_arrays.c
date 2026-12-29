#include<stdio.h>
void main()
{
	int a[5],i,even=0,odd=0;
	printf("enter 5 numbers:\n");
	for(i=0;i<5;i++)
	scanf("%d",&a[i]);
	for(i=0;i<5;i++)
	{
		if(a[i]%2==0)
		even++;
		else
		odd++;
	}
	printf("even numbers:%d\n",even);
	printf("odd numbers:%d\n",odd);
}
