#include<stdio.h>
#include<string.h>
int main()
{
	char s1[10];
	printf("enter a string: ");
	scanf("%s",s1);
	strrev(s1);
	printf("after revrsing string:%s",s1);
	return 0;
}
