#include<stdio.h>
int main()
{
	int a,b,c,d;
	char name[10];
	printf("enter name and roll no: ");
	scanf("%s%d",&name,&a);
	printf("enter three subject marks: ");
	scanf("%d%d%d",&b,&c,&d);
	printf("name=%s\nrollno=%d\nsubject marks=%d %d %d",name,a,b,c,d);
	return 0;
}
