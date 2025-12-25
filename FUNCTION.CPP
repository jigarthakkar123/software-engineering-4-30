#include<iostream.h>
#include<conio.h>

void add(int a,int b)
{
	cout<<"\nAddition : "<<a+b;
}
void main()
{
	int x,y;
	clrscr();
	cout<<"\nEnter X & Y : ";
	cin>>x>>y;
	add(x,y);
	getch();
}