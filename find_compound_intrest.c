#include<stdio.h>
int main()
{
	float p,r,t,a,ci;
	printf("enter principal amount: ");
	scanf("%f",&p);
	printf("enter rate of intrest: ");
	scanf("%f",&r);
	printf("enter time in years: ");
	scanf("%f",&t);
	a=p*pow(1+r/100,t);
	ci=a-p;
	printf("compound intrest=%.2f",ci);
	printf("\namount=%.2f",a);
	return 0;
}
