#include<stdio.h>
#include<conio.h>
int main()
{
    int i=2,n;
    printf("enter a number: ");
    scanf("%d",&n);
    while(i<n)
    {
        if(n%i==0)
        {
            printf("not a prime number");
            return 0;
        }
        i++;
    }

    if(n>1)
    {
        printf("prime number");
    }
	else
    {
	    printf("not a prime number");
	}
	return 0;
}
