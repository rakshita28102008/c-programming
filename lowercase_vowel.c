#include<stdio.h>
int main()
{
	char ch;
	printf("enter a character: ");
	scanf("%c",&ch);
	if(ch>='a'&&ch<'z')
	{
		if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
		{
			printf("lowercase vowel",ch);
		}
	}
	return 0;
}
