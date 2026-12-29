#include<stdio.h>
#include<string.h>
int main()
{
	char s1[10],s2[10];
	puts("enter a string:");
	gets(s1);
	strcpy(s2,s1);
	strrev(s1);
	if(strcmpi(s1,s2)==0)
	{
		printf("it is a string palindrome");
	}
	else
	{
		printf("it is not a string palindrome");
	}
	return 0;
}
