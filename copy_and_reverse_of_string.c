#include<stdio.h>
#include<string.h>
int main()
{
	char s1[10],s2[10];
	printf("enter a string: ");
	scanf("%s",s1);
	strcpy(s2,s1);
	printf("after copying string:%s",s2);
	strrev(s2);
	printf("\nafter revrsing string:%s",s2);
	strupr(s2);
	printf("\nin uppercase:%s",s2);
	return 0;
}
