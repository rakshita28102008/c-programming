#include<stdio.h>
#include<string.h>
int main()
{
	int i;
	char s1[10],s2[10];
	printf("enter a string: ");
	scanf("%s",s1);
	strcpy(s2,s1);
	printf("after copying string:%s",s2);
	strrev(s2);
	printf("\nafter revrsing string:%s",s2);
	strupr(s2);
	printf("\nin uppercase:%s",s2);
	strlwr(s2);
	printf("\nlowercase:%s",s2);
	i=strlen(s2);
	printf("\nlength of string:%d",i);
	return 0;
}
