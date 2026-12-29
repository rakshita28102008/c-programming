#include<stdio.h>
#include<string.h>
int main()
{
	char s1[10],s2[10];
	printf("enter a string: ");
	scanf("%s",s1);
	strcpy(s2,s1);
	printf("after copying string:%s",s2);
	return 0;
}
