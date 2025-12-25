/*
If Condition

1. Simple if

	if(condition)
	{
		statement;
	}

2. if/else

	if(condition)
	{
		statement;
	}
	else
	{
		statement;
	}

3. Nested if

	if(condition)
	{
		if(condition)
		{
			statement;
		}
		else
		{
			statement;
		}
	}
	else
	{
		statement;
	}

4. Ladder if

	if(condition)
	{
		statement;
	}
	else if(condition)
	{
		statement;
	}
	else if(condition)
	{
		statement;
	}
	else
	{
		statement;
	}
*/
#include<stdio.h>
#include<conio.h>

void main()
{
	int a,b,c;
	clrscr();
	printf("Enter A : ");
	scanf("%d",&a);
	printf("Enter B : ");
	scanf("%d",&b);
	printf("Enter C : ");
	scanf("%d",&c);
	if(a>b)
	{
		if(a>c)
		{
			printf("\nA Is Max Number");
		}
		else
		{
			printf("\nC Is Max Number");
		}
	}
	else if(b>c)
	{
		printf("\nB Is Max Number");
	}
	else
	{
		printf("\nC Is Max Number");
	}
	getch();
}