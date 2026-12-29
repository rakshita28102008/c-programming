#include<stdio.h>
int main()
{
	int i,j,m,n;
	int a[i][j],b[i][j],c[i][j];
	printf("enter the number of rows and coloumns: ");
	scanf("%d%d",&m,&n);
	printf("enter the elements of the first matrix: ");
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
		scanf("%d",&a[i][j]);
		}
	}
	printf("enter the elements of the second matrix: ");
	for(i=0;i<m;i++)
	{
	for(j=0;j<n;j++)
		{
		scanf("%d",&b[i][j]);
		}	
	}
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
			c[i][j]=a[i][j]-b[i][j];
		}
	}
	printf("sum of matrix:\n");
	for(i=0;i<m;i++)
	{
		for(j=0;j<n;j++)
		{
			printf("%d ",c[i][j]);
		}
		printf("\n");
	}
	return 0;
}
