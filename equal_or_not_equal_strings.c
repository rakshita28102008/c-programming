#include<stdio.h>
int main()
{
	char str1[100],str2[100];
	int i=0,j=0;
	printf("enter the first string: ");
	scanf("%s",str1);
	printf("enter second string: ");
	scanf("%s",str2);
	while(str1[i]=='\0'&&str2[j]!='\0')
	{
		i++;
	}
	if(str1[i]==str2[j])
	{
		printf("equal");
	}
	else
	{
		printf("not equal");
	}
	return 0;
}
