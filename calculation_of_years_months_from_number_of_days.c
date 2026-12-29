#include<stdio.h>
int main()
{
	int days,years,months,remaining;
	printf("enter number of days: ");
	scanf("%d",&days);
	years=days/365;
	remaining=days%365;
	months=remaining/30;
	remaining=months%30;
	printf("after calculating:\n\n");
	printf("years=%d\nmonths=%d\ndays=%d", years, months, remaining);
	return 0;
}
