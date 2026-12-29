#include<stdio.h>
int main()
{
	int var[]={10,100,200};
	int i, *p(max);
	for(i=0; i<(max); i++)
	{
		p[i]=&var[i];
	}
	for(i=0; i<(max); i++)
	{
	    printf("value of var[%d]=%d\n",i,*p[i]);
	}
	return 0;
}
