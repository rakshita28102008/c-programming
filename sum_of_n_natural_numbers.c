#include<stdio.h>
#include<conio.h>
int main()
{
	int i,n,sum=0;
	printf("enter a value: ");
	scanf("%d",&n);
	i=0;
	while(i<n)
	{
		i++;
		sum=sum+i;
	}
	printf("sum=%d",sum);
	return 0;
}
