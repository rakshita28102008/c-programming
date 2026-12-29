#include<stdio.h>
int main()
{
    int a,b,c,total,choice;
    printf("Enter marks of Math, Physics, Chemistry in order(50-100): ");
    scanf("%d%d%d", &a, &b, &c);
    total = a + b + c;
    if(total >= 250 && total <= 300)
        choice = 1;
    else if(total >= 200 && total < 250)
        choice = 2;
    else if(total >= 150 && total < 200)
        choice = 3;
    else if(total >= 0 && total < 150)
        choice = 4;
    else
        choice = 5;
    switch(choice)
    {
        case 1:
            printf("Grade A is obtained");
            break;
        case 2:
            printf("Grade B is obtained");
            break;
        case 3:
            printf("Grade C is obtained");
            break;
        case 4:
            printf("Grade D is obtained");
            break;
        case 5:
        	printf("Grade E is obtained");
        default:
            printf("Invalid marks");
    }
    return 0;
}
