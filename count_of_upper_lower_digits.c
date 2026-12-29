#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
	int e,i,a=0,b=0,c=0,d=0;
	char s1[50];
	printf("enter a string: ");
	scanf("%s",&s1);
	e=strlen(s1[i]);
	for(i=0;i<e;i++)
	{
		if(isupper(s1[i]))
		a++;
		else if(islower(s1[i]))
		b++;
		else if(isdigit(s1[i]))
		c++;
		else if(s1[i]==' ')
		d++;
	}
	printf("number of uppercases:%d",a);
	printf("\nnumber of lowercases:%d",b);
	printf("\nnumber of digits:%d",c);
	printf("\nnumber of spaces:%d",d);
	return 0;
}
