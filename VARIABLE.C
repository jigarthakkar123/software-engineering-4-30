#include<stdio.h>
#include<conio.h>

void main()
{
	int a,b,c;
	clrscr();
	printf("\nEnter A : ");
	scanf("%d",&a);
	printf("\nEnter B : ");
	scanf("%d",&b);
	c=a+b;
	printf("\nAddition : %d",c);
	c=a-b;
	printf("\nSubtraction : %d",c);
	c=a*b;
	printf("\nMultiplication : %d",c);
	c=a/b;
	printf("\nDivision : %d",c);
	getch();
}