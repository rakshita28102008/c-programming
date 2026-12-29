#include<stdio.h>
int main()
{
	float p,r,t,si;
	printf("enter principal amount: ");
	scanf("%f",&p);
	printf("enter rate of intrest: ");
	scanf("%f",&r);
	printf("enter time in years: ");
	scanf("%f",&t);
	si=p*r*t/100;
	printf("simple intrest is %.2f",si);
	return 0;
}
